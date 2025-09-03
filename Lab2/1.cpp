#include <iostream>
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
	setlocale(LC_ALL, "Russian");

    const int SIZE = 12;
    int matrix[SIZE][SIZE];
    int i, j;

    printf("Исходная матрица 12x12:\n");
    for (i = 0; i < SIZE; i++) {
        for (j = 0; j < SIZE; j++) {
            matrix[i][j] = rand() % 201 - 100;
            printf("%4d ", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    int max_abs = 0;
    int max_element = 0;
    int count_elements = 0;

    for (i = 0; i < SIZE; i++) {
        for (j = i + 1; j < SIZE; j++) {
            int abs_value = abs(matrix[i][j]);
            if (abs_value > max_abs) {
                max_abs = abs_value;
                max_element = matrix[i][j];
            }
            count_elements++;
        }
    }

    printf("Максимальный по модулю элемент в заштрихованной области: %d\n", max_element);
    printf("Его модуль: %d\n", max_abs);
    printf("Количество элементов в заштрихованной области: %d\n\n", count_elements);

    double column_averages[SIZE];

    for (j = 0; j < SIZE; j++) {
        double sum = 0;
        for (i = 0; i < SIZE; i++) {
            sum += matrix[i][j];
        }
        column_averages[j] = sum / SIZE;
    }

    printf("Средние арифметические значения столбцов:\n");
    for (j = 0; j < SIZE; j++) {
        printf("Столбец %2d: %.2f\n", j + 1, column_averages[j]);
    }

    return 0;

	const int n = 10;
	int x[n] = {1, 2, 3, 4, 5, -1, -2, -3, -4, -6};

	int s1 = 0, s2 = 0;

	for (int i = 0; i < n / 2; i++) 
		if (x[i] > 0) 
			s1 += x[i];

	for (int i = 4; i < n; i++)
		if (x[i] < 0)
			s2 += x[i];

	printf("Сумма положительных элементов в первой половине массива: %d\n", s1);
	printf("Сумма отрицательных элементов во второй половине массива: %d\n", s2);

	return 0;
}
