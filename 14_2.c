#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define N 100
double* full_elements(double* ptr_array, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("Введите элемент массива: ");
        scanf_s("%lf", &ptr_array[i]);
    }

    return ptr_array;
}
int put_elements(double* ptr_array, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("%lf ", ptr_array[i]);
    }
    printf("\n");
    return 0;
}
double* calc_elements(double* ptr_array, int n)
{
    int i, first = -1, last = -1;
    double sum = 0;
    for (i = 0; i < n; i++)
    {
        if (ptr_array[i] > 0)
        {
            if (first == -1)
                first = i;

            last = i;
        }
    }
    for (i = first + 1; i < last; i++)
    {
        sum = sum + ptr_array[i];
    }
    printf("Сумма элементов между первым и последним положительными: %lf\n", sum);
    return ptr_array;
}
double sum_elements(double* ptr_array, int begin, int end)
{
    int i;
    double sum = 0;
    for (i = begin; i <= end; i++)
    {
        sum = sum + ptr_array[i];
    }
    return sum;
}
int find_element(double* ptr_array, int n, double element)
{
    int i;
    for (i = 0; i < n; i++)
    {
        if (ptr_array[i] == element)
        {
            return i;
        }
    }
    return -1;
}
double max_element(double* ptr_array, int k)
{
    int i;
    double max = ptr_array[0];
    for (i = 1; i <= k; i++)
    {
        if (ptr_array[i] > max)
        {
            max = ptr_array[i];
        }
    }
    return max;
}
int main()
{
    double array[N];
    int size;
    int begin, end, index, k;
    double sum, element, max;
    printf("Введите размер массива > ");
    scanf_s("%d", &size);
    full_elements(array, size);
    printf("\nИсходный массив:\n");
    put_elements(array, size);
    calc_elements(array, size);
    printf("\nВведите начальный индекс: ");
    scanf_s("%d", &begin);
    printf("Введите конечный индекс: ");
    scanf_s("%d", &end);
    sum = sum_elements(array, begin, end);
    printf("Сумма элементов: %lf\n", sum);
    printf("\nВведите искомый элемент: ");
    scanf_s("%lf", &element);
    index = find_element(array, size, element);
    printf("Индекс найденного элемента: %d\n", index);
    printf("\nВведите позицию K: ");
    scanf_s("%d", &k);
    max = max_element(array, k);
    printf("Максимальный элемент: %lf\n", max);
    return 0;
}