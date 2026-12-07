#include <stdio.h>

#define ROWS 3
#define COLS 4
int main(void)
{
    int mat[ROWS][COLS];
    int r, c;
    int row[ROWS] = {0};
    int col[COLS] = {0};
    int total = 0;

    for (r = 0; r < ROWS; r++) {
        for (c = 0; c < COLS; c++) {
            if (scanf("%d", &mat[r][c]) != 1)
                return 0;

            row[r] += mat[r][c];
            col[c] += mat[r][c];
            total += mat[r][c];
        }
    }

    printf("row: %d %d %d\n", row[0], row[1], row[2]);
    printf("col: %d %d %d %d\n", col[0], col[1], col[2], col[3]);
    printf("sum: %d\n", total);
 return 0;
}
