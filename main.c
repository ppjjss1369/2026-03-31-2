#include <stdio.h>

#define N 3

int main() {
    int arr[N][N] = {0};
    int r = 0, c = 1;

    for (int i = 1; i <= N * N; i++) {
        arr[r][c] = i;
  
        int nr = (r - 1 + N) % N;
        int nc = (c + 1) % N;

        if (arr[nr][nc] != 0) r++;
        else { r = nr; c = nc; }
    }


    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) printf("%3d ", arr[i][j]);
        printf("\n");
    }


    int d1 = 0, d2 = 0;

    for (int i = 0; i < N; i++) {
        int row_sum = 0, col_sum = 0;
        for (int j = 0; j < N; j++) {
            row_sum += arr[i][j];
            col_sum += arr[j][i];
        }
        printf("가로%d행 : %d  |  세로%d열 : %d\n", i + 1, row_sum, i + 1, col_sum);

        d1 += arr[i][i];
        d2 += arr[i][N - 1 - i];
    }
    printf("대각선1 : %d  |  대각선2 : %d\n", d1, d2);

    return 0;
}