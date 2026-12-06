#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>
void inputMassiv(int** a, int n, int m)
{
    printf("Введите элементы массива:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf_s("%d", &a[i][j]);
        }
    }
}
void randomMassiv(int** a, int n, int m)
{
    printf("Случайное заполнение массива:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            a[i][j] = rand() % 100;
        }
    }
}
void printMassiv(int** a, int n, int m)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }
}
void processMassiv(int** a, int n, int m)
{
    int k = 0;
    for (int i = 0; i < n; i++)
    {
        if (i % 2 != 0)
        {
            continue;
        }
        for (int j = 0; j < m; j++)
        {
            a[k][j] = a[i][j];
        }
        k++;
    }
    for (int i = k; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            a[i][j] = 0;
        }
    }
}
int main()
{
    setlocale(LC_ALL, "RUS");
    int n, m, choice, again = 1;
    srand(time(NULL));
    printf("************************************************************************************\n");
    printf("*                                                                                  *\n");
    printf("*     Курсовой проект по дисциплине: 'Основы программирования и алгоритмизации'    *\n");
    printf("*                                                                                  *\n");
    printf("*            Тема: 'Реализация динамического многомерного массива'                 *\n");
    printf("*                                                                                  *\n");
    printf("*          Выполнила: Белякина Татьяна Дмитриевна., группа бОТИ-262                *\n");
    printf("*                                                                                  *\n");
    printf("************************************************************************************\n");
    printf("*Программа выделяет динамическую память под двумерный массив размером n на m,\n");
    printf("\tзаполняет его с консоли или случайными числами и выводит исходный массив. \n\n");
    printf("*При обработке массива строки с чётными индексами сдвигаются \n");
    printf("\tв начало, а оставшиеся строки в конце заполняются нулями, после чего \n");
    printf("\tрезультат выводится на экран.\n\n");
    printf("*Также программа позволяет повторно выполнить\n");
    printf("\tзаполнение и обработку массива без повторного запуска.\n\n");
    do
    {
        printf("Введите количество строк: ");
        scanf_s("%d", &n);
        printf("Введите количество столбцов: ");
        scanf_s("%d", &m);
        if (n <= 0 || m <= 0)
        {
            printf("Размеры массива должны быть больше нуля\n");
            return 1;
        }
        int** a = (int**)calloc(n, sizeof(int*));
        if (a == NULL)
        {
            printf("Память не выделена\n");
            return 1;
        }
        for (int i = 0; i < n; i++)
        {
            a[i] = (int*)calloc(m, sizeof(int));
            if (a[i] == NULL)
            {
                printf("Память не выделена\n");
                return 1;
            }
        }
        printf("Выберите способ заполнения массива:\n");
        printf("1 - Ввод элементов с консоли\n");
        printf("2 - Заполнить случайными числами\n");
        printf("Ваш выбор: ");
        scanf_s("%d", &choice);
        if (choice == 1)
        {
            inputMassiv(a, n, m);
        }
        else if (choice == 2)
        {
            randomMassiv(a, n, m);
        }
        else
        {
            printf("Выбран несуществующий вариант\n");
            return 1;
        }
        printf("\nИсходный массив:\n");
        printMassiv(a, n, m);
        processMassiv(a, n, m);
        printf("\nОбработанный массив:\n");
        printMassiv(a, n, m);
        for (int i = 0; i < n; i++)
        {
            free(a[i]);
        }
        free(a);
        printf("\nХотите попробовать еще раз?\n");
        printf("1 - Да\n");
        printf("0 - Нет\n");
        scanf_s("%d", &again);
    } while (again == 1);
    return 0;
}

