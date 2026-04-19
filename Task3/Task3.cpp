#include<iostream>
#include<ctime>
#include<iomanip>
using namespace std;
int** c(int n) { int** m = new int* [n];for (int i = 0;i < n;i++)m[i] = new int[n];return m; }
void f(int** m, int n, int v) { for (int i = 0;i < n;i++)for (int j = 0;j < n;j++)m[i][j] = -10 + v + rand() % (20 + 2 * v + 1); }
void p(int** m, int n) { for (int i = 0;i < n;i++) { for (int j = 0;j < n;j++)cout << setw(4) << m[i][j];cout << endl; } }
int main() { srand(time(0));int n, v = 13, k5 = 0, k10 = 0;double s = 0, c = 0;cout << "n=";cin >> n;int** m = ::c(n);f(m, n, v);p(m, n);for (int i = 0;i < n;i++)for (int j = 0;j < n;j++)if (m[i][j] > 0) { s += m[i][j];c++; }for (int i = 0;i < n;i++)for (int j = 0;j < n;j++) { if (i >= j && m[i][j] % 2 != 0)k5++;if (j >= n / 2) { k10++;m[i][j] = c > 0 ? s / c : 0; } }cout << "k5:" << k5 << " k10:" << k10 << endl;p(m, n);return 0; }
