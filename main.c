#include <stdio.h>
#include <stdlib.h>

// CARRETO RAMIREZ CHRISTIAN DANIEL
// CRUZ ROJAS DAVID

/*
 * EJERCICIO:
 * Se quiere definir un programa que, dada una matriz cuadrada con valores enteros,
 * devuelva una permutación de los valores de modo que:
 *
 * 1. Cada renglón esté ordenado de menor a mayor.
 * 2. Todos los elementos del segundo renglón (de arriba hacia abajo)
 *    sean mayores que los del primero, los del tercero mayores que los del segundo, etc.
 *
 * Regla importante:
 * - Cuando se ordenan los elementos de un renglón, por cada elemento de dicho renglón,
 *   se mueven también todos los elementos que se encuentran por debajo en la misma columna.
 *
 * INSTRUCCIONES:
 * - Completa la función sort_matrix() que debe modificar la matriz en su lugar.
 * - Puedes escribir funciones auxiliares si lo deseas.
 * - NO cambies la firma de sort_matrix().
 */

/*
        Ejemplo:    9   2   7
                    4   6   3
                    5   1   8
*/

void cambioColumna(int **matrix, int col1,  int col2){      //  Funcion que intercambia dos columnas
    int i, key;

    for (i=0; i<n; i++){
        key = matrix[i][col1];                              //  Se mantiene la columna constantemente
        matrix[i][col1] = matrix[i][col2];                  //  Solo se mueve el renglón y se intercambian
        matrix[i][col2] = key;                              //  Se asigna la key en la columna siguiente y se repite
    }
}

void sort_matrix(int **matrix, int n) {
    int i, j;                               // Contador de fila y columna

    for (i = 0; i<n ; i++){                 //  Se aplica insertion row en cada fila
        for (int j=0 ; j<n ; i++){
            int key = j;

            //  Mientras el elemento anterior sea mayor se llama a cambio de columna
            while (k>0 && matrix[i][key-1] > matrix[i][key]){
                cambioColumna(matrix, n, key, key-1);
                key--;
            }
        }
    }
}

int main() {
    int n = 3;
    // Reserva dinámica de la matriz
    int **matrix = (int **)malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++) {
        matrix[i] = (int *)malloc(n * sizeof(int));
    }

    // Ejemplo de entrada
    int ejemplo[3][3] = {
        {4, 7, 2},
        {9, 5, 6},
        {8, 1, 3}
    };

    // Copiar ejemplo a la matriz dinámica
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matrix[i][j] = ejemplo[i][j];
        }
    }

    printf("Matriz original:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    // Llamada a la función que deben completar
    sort_matrix(matrix, n);

    printf("\nMatriz ordenada:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    // Liberar memoria
    for (int i = 0; i < n; i++) {
        free(matrix[i]);
    }
    free(matrix);

    return 0;
}
