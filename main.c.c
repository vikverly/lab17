/*
Студент: Черных Виктория Александровна
Группа: ПИ-1-1
Лабораторная работа 17
*/

#include <stdio.h>

void sort_descending(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int max_index = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] > a[max_index]) {
                max_index = j;
            }
        }
        int t = a[i];
        a[i] = a[max_index];
        a[max_index] = t;
    }
}

int is_descending(const int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        if (a[i] < a[i + 1]) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    // Тест 1: {4, -2, 7, 4, 0} -> 7 4 4 0 -2; проверка 1
    int a1[] = {4, -2, 7, 4, 0};
    sort_descending(a1, 5);
    for (int i = 0; i < 5; i++) printf("%d ", a1[i]);
    printf("; check: %d\n", is_descending(a1, 5));

    // Тест 2: один элемент {5} -> 5; проверка 1
    int a2[] = {5};
    sort_descending(a2, 1);
    printf("%d ; check: %d\n", a2[0], is_descending(a2, 1));

    // Тест 3: без сортировки {3, 1, 2} -> проверка 0
    int a3[] = {3, 1, 2};
    printf("unsorted 3 1 2 -> check: %d\n", is_descending(a3, 3));

    // Собственный граничный тест: пустой массив (n = 0) и одинаковые числа
    int a4[] = {5, 5, 5};
    printf("empty (n=0) -> check: %d\n", is_descending(a4, 0));
    printf("equal {5, 5, 5} -> check: %d\n", is_descending(a4, 3));

    return 0;
}
