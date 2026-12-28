
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;

    if (n <= 0)
    {
        printf("Invalid\n");
        return 0;
    }

    // n個の整数を格納するメモリを動的に確保する
    int *arr = malloc((size_t)n * sizeof(int));

    if (arr == NULL)
    {
        return 0;
    }

    // n個の整数を読み込む
    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &arr[i]) != 1)
        {
            free(arr);
            return 0;
        }
    }

    int min = arr[0];
    int max = arr[0];
    double sum = 0.0;

    // 最小値・最大値・合計値を求める
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }

        if (arr[i] > max)
        {
            max = arr[i];
        }

        sum += arr[i];
    }

    double avg = sum / n;

    printf("min=%d max=%d avg=%.2f\n", min, max, avg);

    // 確保したメモリを解放する
    free(arr);

    return 0;
}
