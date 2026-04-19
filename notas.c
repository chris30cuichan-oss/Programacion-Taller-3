#include <stdio.h>
int main() {
    int i, j;
    float notas[5][3]; 
    float suma;
    float promedioEst[5];
    float promedioMat[3];
    float mayor, menor;
    int aprobados[3] = {0, 0, 0};
    int reprobados[3] = {0, 0, 0};
    for(i = 0; i < 5; i++) {
        printf("\nEstudiante %d\n", i + 1);
        for(j = 0; j < 3; j++) {
            do {
                printf("Ingrese nota materia %d: ", j + 1);
                scanf("%f", &notas[i][j]);
                if(notas[i][j] < 0 || notas[i][j] > 10) {
                    printf("Error: nota debe estar entre 0 y 10\n");
                }
            } while(notas[i][j] < 0 || notas[i][j] > 10);
        }
    }
    for(i = 0; i < 5; i++) {
        suma = 0;
        for(j = 0; j < 3; j++) {
            suma = suma + notas[i][j];
        }
        promedioEst[i] = suma / 3;
    }
    for(j = 0; j < 3; j++) {
        suma = 0;
        for(i = 0; i < 5; i++) {
            suma = suma + notas[i][j];
        }
        promedioMat[j] = suma / 5;
    }
    for(i = 0; i < 5; i++) {
        mayor = notas[i][0];
        menor = notas[i][0];
        for(j = 1; j < 3; j++) {
            if(notas[i][j] > mayor) {
                mayor = notas[i][j];
            }
            if(notas[i][j] < menor) {
                menor = notas[i][j];
            }
        }
        printf("\nEstudiante %d -> Mayor: %.2f | Menor: %.2f",
               i + 1, mayor, menor);
    }
    for(j = 0; j < 3; j++) {
        mayor = notas[0][j];
        menor = notas[0][j];
        for(i = 0; i < 5; i++) {
            if(notas[i][j] > mayor) {
                mayor = notas[i][j];
            }
            if(notas[i][j] < menor) {
                menor = notas[i][j];
            }
            if(notas[i][j] >= 6) {
                aprobados[j]++;
            } else {
                reprobados[j]++;
            }
        }
        printf("\n\nMateria %d", j + 1);
        printf("\nMayor: %.2f", mayor);
        printf("\nMenor: %.2f", menor);
        printf("\nAprobados: %d", aprobados[j]);
        printf("\nReprobados: %d", reprobados[j]);
    }
    printf("\n\nPROMEDIO POR ESTUDIANTE:\n");
    for(i = 0; i < 5; i++) {
        printf("Estudiante %d: %.2f\n", i + 1, promedioEst[i]);
    }
    printf("\nPROMEDIO POR MATERIA:\n");
    for(j = 0; j < 3; j++) {
        printf("Materia %d: %.2f\n", j + 1, promedioMat[j]);
    }
    return 0;
}