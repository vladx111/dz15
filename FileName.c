#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

void fillArray(int a[5][20]);
int sumPoints(int a[5][20], int n);

int main(void)
{
    int a[5][20], n, i;

    setlocale(LC_ALL, "");
    srand(time(NULL));
    fillArray(a);

    printf("Введите номер спортсмена (1-20): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 20)
    {
        printf("Неверный номер\n");
        return 1;
    }

    printf("Баллы: ");
    for (i = 0; i < 5; i++)
        printf("%d ", a[i][n - 1]);

    printf("\nСумма баллов: %d\n", sumPoints(a, n));
    return 0;
}

void fillArray(int a[5][20])
{
    int i, j;

    for (i = 0; i < 5; i++)
        for (j = 0; j < 20; j++)
            a[i][j] = rand() % 101;
}

int sumPoints(int a[5][20], int n)
{
    int i, sum = 0;

    for (i = 0; i < 5; i++)
        sum += a[i][n - 1];

    return sum;
}