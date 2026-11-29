#include <stdio.h>
#include "console.h"

int homework(void)
{
    int a[100], n;

    printf("Введите количество элементов (1–100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
        return 1;

    printf("Введите элементы массива: ");
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;

    int maxIndex = 0;
    for (int i = 1; i < n; i++)
        if (a[i] > a[maxIndex])
            maxIndex = i;

    int sum = 0;
    for (int i = maxIndex + 1; i < n; i++)
        sum += i + 1;

    printf("Сумма порядковых номеров: %d\n", sum);
    return 0;
}

int main(void)
{
    russian();

    int choice;
    do {
        puts("\n1. Выполнить задание");
        puts("0. Выход");
        printf("Выбор: ");
        if (scanf("%d", &choice) != 1)
            return 1;

        switch (choice) {
        case 1:
            if (homework() != 0)
                return 1;
            break;
        case 0:
            break;
        default:
            puts("Такого пункта нет.");
        }
    } while (choice != 0);

    return 0;
}
