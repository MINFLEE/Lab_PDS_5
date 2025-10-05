#include <iostream>
#include <Windows.h>
using namespace std;

void task1() {
    char A[3] = { 'a', 'b', 'c' };
    char C[2] = { '0', '1' };
    string D[20];
    int j = 0;

    for (int iA1 = 0; iA1 < 3; iA1++) {
        for (int iC = 0; iC < 2; iC++) {
            for (int iA2 = 0; iA2 < 3; iA2++) {
                D[j] = string(1, A[iA1]) + C[iC] + A[iA2];
                j++;
            }
        }
    }

    cout << "Множина A x C x A:\n";
    for (int i = 0; i < j; i++)
        cout << D[i] << "  ";
    cout << endl;
}

void task2() {
    int n;
    cout << "\nВведіть кількість елементів універсуму n: ";
    cin >> n;

    int U[50];
    cout << "Введіть елементи універсуму U: ";
    for (int i = 0; i < n; i++) cin >> U[i];
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (U[i] > U[j]) {
                int temp = U[i];
                U[i] = U[j];
                U[j] = temp;
            }
        }
    }

    int ka, kb;
    cout << "Кількість елементів множини A: ";
    cin >> ka;
    int A[50];
    cout << "Елементи A: ";
    for (int i = 0; i < ka; i++) cin >> A[i];

    cout << "Кількість елементів множини B: ";
    cin >> kb;
    int B[50];
    cout << "Елементи B: ";
    for (int i = 0; i < kb; i++) cin >> B[i];

    int Abit[50] = { 0 }, Bbit[50] = { 0 };

    // Формування бітових рядків
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < ka; j++)
            if (U[i] == A[j]) Abit[i] = 1;
        for (int j = 0; j < kb; j++)
            if (U[i] == B[j]) Bbit[i] = 1;
    }

    int notA[50], AperB[50], AobB[50], ArizB[50], AxorB[50];
    for (int i = 0; i < n; i++) {
        notA[i] = 1 - Abit[i];
        AperB[i] = (Abit[i] && Bbit[i]) ? 1 : 0;
        AobB[i] = (Abit[i] || Bbit[i]) ? 1 : 0;
        ArizB[i] = (Abit[i] && !Bbit[i]) ? 1 : 0;
        AxorB[i] = ((Abit[i] && !Bbit[i]) || (!Abit[i] && Bbit[i])) ? 1 : 0;
    }

    // Вивід результатів
    cout << "\nU: ";
    for (int i = 0; i < n; i++) cout << U[i] << " ";
    cout << "\nA: ";
    for (int i = 0; i < n; i++) cout << Abit[i] << " ";
    cout << "\nB: ";
    for (int i = 0; i < n; i++) cout << Bbit[i] << " ";

    cout << "\n\nnot A ";
    for (int i = 0; i < n; i++) cout << notA[i] << " ";
    cout << "\nA and B: ";
    for (int i = 0; i < n; i++) cout << AperB[i] << " ";
    cout << "\nA or B: ";
    for (int i = 0; i < n; i++) cout << AobB[i] << " ";
    cout << "\nA minus B: ";
    for (int i = 0; i < n; i++) cout << ArizB[i] << " ";
    cout << "\nA xor B: ";
    for (int i = 0; i < n; i++) cout << AxorB[i] << " ";
    cout << endl;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "=== Завдання 1 ===\n";
    task1();

    cout << "\n=== Завдання 2 ===\n";
    task2();

    return 0;
}
