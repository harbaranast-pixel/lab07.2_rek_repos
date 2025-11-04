// Lab_7_2_2.cpp
// < Гарбар Анастасія >
// Лабораторна робота № 7.2.2)
// Опрацювання багатовимірних масивів рекурентним способами.
// Варіант 3

#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;

void Create(int** t, const int rowCount, const int colCount, const int Low, 
	const int High, int i, int j);
void Print(int** t, const int rowCount, const int colCount, int i, int j);
bool MinInRows(int** t, const int k, const int n, const int colCount, int j);
int SumMin(int** t, const int rowCount, const int colCount, int S, int i, int j);

void Create(int** t, const int rowCount, const int colCount, const int Low, const int High, int i, int j)
{
	t[i][j] = Low + rand() % (High - Low + 1);
	if (j < colCount - 1)
		Create(t, rowCount, colCount, Low, High, i, j + 1);
	else
		if (i < rowCount - 1)
			Create(t, rowCount, colCount, Low, High, i + 1, 0);
}

void Print(int** t, const int rowCount, const int colCount, int i, int j)
{
	cout << setw(4) << t[i][j];

	if (j < colCount - 1)
		Print(t, rowCount, colCount, i, j + 1);
	else
		if (i < rowCount - 1)
		{
			cout << endl;
			Print(t, rowCount, colCount, i + 1, 0);
		}
		else
			cout << endl << endl;
}

bool MinInRows(int** t, const int k, const int n, const int colCount, int j)
{
	if (j >= colCount)
		return true;
	if (t[k][j] < t[k][n])
		return false;
	
	return MinInRows(t, k, n, colCount, j + 1);
}

int SumMin(int** t, const int rowCount, const int colCount, int S, int i, int j)
{
	if (MinInRows(t, i, j, colCount,0))
		S += t[i][j];

	if (j < colCount-1)
		return SumMin(t, rowCount, colCount, S, i, j + 1);

	if (i < rowCount-1)
		return SumMin(t, rowCount, colCount, S, i + 1, 0);

	return S;
}

int main()
{
	srand((unsigned)time(NULL));

	int Low = -10;
	int High = 69;


	int k, n;
	cout << "k= "; cin >> k;
	cout << "n= "; cin >> n;

	int** t = new int* [k];
	for (int i = 0; i < k; i++)
		t[i] = new int[n];

	Create(t, k, n, Low, High, 0, 0);
	Print(t, k, n,0,0);

	cout << "Sum = " << SumMin(t, k, n, 0, 0, 0) << endl;

	for (int i = 0; i < k; i++)
		delete[] t[i];
	delete[] t;

	return 0;
}
