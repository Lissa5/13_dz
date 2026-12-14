#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "RUS");

    int n;
    int arr[1000];
    int i;
    int neg1 = -1;
    int neg2 = -1;
    int sum = 0;
    int cnt = 0;
    float avg;

    printf("Введите количество элементов массива n: ");
    scanf("%d", &n);

    printf("Введите %d целых чисел:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++)
    {
        if (arr[i] < 0)
        {
            neg1 = i;
            break;
        }
    }

    for (i = neg1 + 1; i < n; i++)
    {
        if (arr[i] < 0)
        {
            neg2 = i;
            break;
        }
    }

    if (neg1 == -1 || neg2 == -1)
    {
        printf("В массиве меньше двух отрицательных элементов.\n");
        return 0;
    }

    for (i = neg1 + 1; i < neg2; i++)
    {
        sum = sum + arr[i];
        cnt = cnt + 1;
    }

    if (cnt == 0)
    {
        printf("Между первым и вторым отрицательными элементами нет элементов.\n");
        return 0;
    }
    avg = (float)sum / cnt;
    printf("Первый отрицательный элемент: arr[%d] = %d\n", neg1, arr[neg1]);
    printf("Второй отрицательный элемент: arr[%d] = %d\n", neg2, arr[neg2]);
    printf("Количество элементов между ними: %d\n", cnt);
    printf("Сумма элементов между ними: %d\n", sum);
    printf("Среднее значение: %.2f\n", avg);

    return 0;
}