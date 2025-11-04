#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_7.2_рек/lab_07_2_рек.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest722
{
	TEST_CLASS(UnitTest722)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const int k = 5, n = 3;
			int Low = -10;
			int High = 69;

			int** t = new int* [k];
			for (int i = 0; i < k; i++)
				t[i] = new int[n];
			int data[k][n] = {
				{58,   8,  42},
				{47,  68,  25},
				{59,  64,   1},
				{49,  68,  69},
				{54,  20,  10}
			};
			for (int i = 0; i < k; i++)
				for (int j = 0; j < n; j++)
					t[i][j] = data[i][j];

			SumMin(t, k, n,0,0,0);
			Assert::AreEqual(93, SumMin(t, k, n, 0,0,0), L"Неправильна сума елементів");

			for (int i = 0; i < k; i++)
				delete[] t[i];
			delete[] t;

		}
	};
}
