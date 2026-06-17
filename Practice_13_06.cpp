#include <iostream>
using namespace std;

//1

//void addRowEnd(int**& a, int& n, int m, int* newRow)
//{
//    int** b = new int* [n + 1];
//
//    for (int i = 0; i < n; i++)
//        b[i] = a[i];
//
//    b[n] = new int[m];
//
//    for (int j = 0; j < m; j++)
//        b[n][j] = newRow[j];
//
//    delete[] a;
//    a = b;
//    n++;
//}
//
//int main()
//{
//    int n = 3, m = 3;
//
//    int** a = new int* [n];
//
//    for (int i = 0; i < n; i++)
//    {
//        a[i] = new int[m];
//        for (int j = 0; j < m; j++)
//            a[i][j] = i + j;
//    }
//
//    int newRow[3] = { 9, 9, 9 };
//
//    addRowEnd(a, n, m, newRow);
//
//    for (int i = 0; i < n; i++)
//    {
//        for (int j = 0; j < m; j++)
//            cout << a[i][j] << " ";
//        cout << endl;
//    }
//
//    return 0;
//}

//2

//void addRowBegin(int**& a, int& n, int m, int* newRow)
//{
//    int** b = new int* [n + 1];
//
//    b[0] = new int[m];
//
//    for (int j = 0; j < m; j++)
//        b[0][j] = newRow[j];
//
//    for (int i = 0; i < n; i++)
//        b[i + 1] = a[i];
//
//    delete[] a;
//    a = b;
//    n++;
//}
//
//int main()
//{
//    int n = 3, m = 3;
//
//    int** a = new int* [n];
//
//    for (int i = 0; i < n; i++)
//    {
//        a[i] = new int[m];
//        for (int j = 0; j < m; j++)
//            a[i][j] = i + 1;
//    }
//
//    int newRow[3] = { 1, 1, 1 };
//
//    addRowBegin(a, n, m, newRow);
//
//    for (int i = 0; i < n; i++)
//    {
//        for (int j = 0; j < m; j++)
//            cout << a[i][j] << " ";
//        cout << endl;
//    }
//
//    return 0;
//}

//3

//void addRowPos(int**& a, int& n, int m, int* newRow, int pos)
//{
//    int** b = new int* [n + 1];
//
//    for (int i = 0; i < pos; i++)
//        b[i] = a[i];
//
//    b[pos] = new int[m];
//
//    for (int j = 0; j < m; j++)
//        b[pos][j] = newRow[j];
//
//    for (int i = pos; i < n; i++)
//        b[i + 1] = a[i];
//
//    delete[] a;
//    a = b;
//    n++;
//}
//
//int main()
//{
//    int n = 3, m = 3;
//
//    int** a = new int* [n];
//
//    for (int i = 0; i < n; i++)
//    {
//        a[i] = new int[m];
//        for (int j = 0; j < m; j++)
//            a[i][j] = i + 2;
//    }
//
//    int newRow[3] = { 7, 7, 7 };
//
//    addRowPos(a, n, m, newRow, 1);
//
//    for (int i = 0; i < n; i++)
//    {
//        for (int j = 0; j < m; j++)
//            cout << a[i][j] << " ";
//        cout << endl;
//    }
//
//    return 0;
//}

//4

//void deleteRowsWithZero(int**& a, int& n, int m)
//{
//    int** b = new int* [n];
//    int newN = 0;
//
//    for (int i = 0; i < n; i++)
//    {
//        bool hasZero = false;
//
//        for (int j = 0; j < m; j++)
//        {
//            if (a[i][j] == 0)
//                hasZero = true;
//        }
//
//        if (!hasZero)
//            b[newN++] = a[i];
//    }
//
//    delete[] a;
//    a = b;
//    n = newN;
//}
//
//int main()
//{
//    int n = 3, m = 3;
//
//    int** a = new int* [n];
//
//    a[0] = new int[m] {1, 2, 3};
//    a[1] = new int[m] {0, 5, 6};
//    a[2] = new int[m] {7, 8, 9};
//
//    deleteRowsWithZero(a, n, m);
//
//    for (int i = 0; i < n; i++)
//    {
//        for (int j = 0; j < m; j++)
//            cout << a[i][j] << " ";
//        cout << endl;
//    }
//
//    return 0;
//}