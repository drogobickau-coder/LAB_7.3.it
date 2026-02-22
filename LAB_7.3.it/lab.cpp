#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;

void Input(double** a, const int n);
void Print(double** a, const int n);
void Part1_RearrangeDiagonal(double** a, const int n);
int Part2_FirstRowWithoutPositive(double** a, const int n);

int main()
{
    int n;
    cout << "n = ";
    cin >> n;

    double** a = new double* [n];
    for (int i = 0; i < n; i++)
        a[i] = new double[n];

    Input(a, n);
    Print(a, n);

    Part1_RearrangeDiagonal(a, n);

    cout << "Matrix after rearranging diagonal:" << endl;
    Print(a, n);

    int rowIndex = Part2_FirstRowWithoutPositive(a, n);

    if (rowIndex != -1)
        cout << "First row without positive elements: " << rowIndex << endl;
    else
        cout << "All rows contain at least one positive element" << endl;

    for (int i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}

void Input(double** a, const int n)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
        {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
}

void Print(double** a, const int n)
{
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            cout << setw(10) << a[i][j];
        cout << endl;
    }
    cout << endl;
}

void Part1_RearrangeDiagonal(double** a, const int n)
{
    int total = n * n;
    double* temp = new double[total];

    int index = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            temp[index++] = a[i][j];

    sort(temp, temp + total, greater<double>());

    for (int i = 0; i < n; i++)
        a[i][i] = temp[i];

    delete[] temp;
}

int Part2_FirstRowWithoutPositive(double** a, const int n)
{
    for (int i = 0; i < n; i++)
    {
        bool hasPositive = false;

        for (int j = 0; j < n; j++)
            if (a[i][j] > 0)
            {
                hasPositive = true;
                break;
            }

        if (!hasPositive)
            return i;
    }

    return -1;
}