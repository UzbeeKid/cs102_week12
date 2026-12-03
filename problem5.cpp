#include <iostream>
using namespace std;
int numSpecial(const int mat[][100], int m, int n) {
    int row[100] = {0}, col[100] = {0}, count = 0;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) {
            row[i] += mat[i][j];
            col[j] += mat[i][j];
        }
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            if (mat[i][j] == 1 && row[i] == 1 && col[j] == 1)
                count++;
    return count;
}
int main() {
    int m, n, mat[100][100];
    cin >> m >> n;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];
    cout << numSpecial(mat, m, n);
}
