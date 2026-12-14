#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define N 5
//заполнение матрицы случ числами
void fill_matrix(int matrix[N][N]);
//принт матрицы
void print_matrix(int matrix[N][N]);
//замена на 1 и 0 в зависимости от знаков
void replace_signs(int matrix[N][N]);
//вывод нижней части матрицы треугольного вида
void print_lower_triangular(int matrix[N][N]);

int main() {
    setlocale(LC_ALL,"RUS");
    int A[N][N];

    fill_matrix(A);

    printf("Исходная матрица A[%d][%d]:\n", N, N);
    print_matrix(A);

    replace_signs(A);
    printf("Матрица после замены чисел A[%d][%d]:\n", N, N);
    print_matrix(A);

    printf("\nНижняя треугольная матрица после замены чисел:\n");
    print_lower_triangular(A);

    return 0;
}




void fill_matrix(int matrix[N][N]) 
{
    int r;
    printf("Введите случайное число для заполнения матрицы случ числами\n");
    scanf("%d",&r);
    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++) 
        {
            matrix[i][j] = rand() % r - 20;
        }
    }
}

void print_matrix(int matrix[N][N]) 
{
    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++) 
        {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
}

void replace_signs(int matrix[N][N]) 
{
    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++) 
        {
            if (matrix[i][j] < 0) 
            {
                matrix[i][j] = 0;
            }
            else if (matrix[i][j] > 0) 
            {
                matrix[i][j] = 1;
            }
        }
    }
}

void print_lower_triangular(int matrix[N][N]) 
{
    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++) 
        {
            if (i >= j) 
            {
                printf("%4d", matrix[i][j]);
            }
            else 
            {
                printf("%4d", 0);
            }
        }
        printf("\n");
    }
}
