#include "pch.h"
#include "CppUnitTest.h"
#include "../pr-7.2(rec)/.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest72
{
	TEST_CLASS(UnitTest72)
	{
	public:
		
		TEST_METHOD(TestMethod1)
        {
            const int N = 3;
            int** a = new int* [N];
            for (int i = 0; i < N; i++)
                a[i] = new int[N];

            int data[N][N] = {
                {1, 2, 3},
                {4, 5, 6},
                {7, 8, 9}
            };

            for (int i = 0; i < N; i++)
                for (int j = 0; j < N; j++)
                    a[i][j] = data[i][j];

            int minElement = 0;
            InitMin(a, N, minElement);
            Assert::AreEqual(3, minElement);

            for (int i = 0; i < N; i++)
                delete[] a[i];
            delete[] a;
        }

        TEST_METHOD(Test_SearchMin)
        {
            const int N = 4;
            int** a = new int* [N];
            for (int i = 0; i < N; i++)
                a[i] = new int[N];

            int data[N][N] = {
                {5, 7, 8, 1},
                {2, 6, 9, 3},
                {4, 0, 2, 5},
                {7, 3, 6, 8}
            };

            for (int i = 0; i < N; i++)
                for (int j = 0; j < N; j++)
                    a[i][j] = data[i][j];

            int minElement = 0;
            InitMin(a, N, minElement);
            SearchMin(a, N, 1, minElement);
            Assert::AreEqual(0, minElement);

            for (int i = 0; i < N; i++)
                delete[] a[i];
            delete[] a;
        }

        TEST_METHOD(Test_SearchMin_SingleElement)
        {
            const int N = 1;
            int** a = new int* [N];
            a[0] = new int[N];
            a[0][0] = 42;

            int minElement = 0;
            InitMin(a, N, minElement);
            SearchMin(a, N, 1, minElement);
            Assert::AreEqual(42, minElement);

            delete[] a[0];
            delete[] a;
        }

        TEST_METHOD(Test_SearchMin_NegativeValues)
        {
            const int N = 3;
            int** a = new int* [N];
            for (int i = 0; i < N; i++)
                a[i] = new int[N];

            int data[N][N] = {
                {-5, 7, -8},
                {2, -6, 3},
                {4, 0, -9}
            };

            for (int i = 0; i < N; i++)
                for (int j = 0; j < N; j++)
                    a[i][j] = data[i][j];

            int minElement = 0;
            InitMin(a, N, minElement);
            SearchMin(a, N, 1, minElement);
            Assert::AreEqual(-8, minElement);

            for (int i = 0; i < N; i++)
                delete[] a[i];
            delete[] a;
        }
    };
}