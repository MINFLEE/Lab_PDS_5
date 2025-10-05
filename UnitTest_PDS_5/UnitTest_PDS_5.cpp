#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_PDS_5/Lab_PDS_5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestPDS5
{
	TEST_CLASS(UnitTestPDS5)
	{
	public:

		TEST_METHOD(TestCartesianProduct)
		{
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

			Assert::AreEqual(18, j);                // Перевірка кількості елементів
			Assert::AreEqual("a0a", D[0].c_str());  // Перший елемент
			Assert::AreEqual("c1c", D[17].c_str()); // Останній елемент
		}
	};
}
