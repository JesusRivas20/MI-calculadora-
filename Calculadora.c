#include <stdio.h>

int main() {
    int opcion;
    float num1, num2, resultado;

    do {
        printf("\n=== CALCULADORA EN C ===\n");
        printf("1. Suma\n");
        printf("2. Resta\n");
        printf("3. Multiplicacion\n");
        printf("4. Division\n");
        printf("5. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        if(opcion >= 1 && opcion <= 4) {
            printf("Ingrese el primer numero: ");
            scanf("%f", &num1);

            printf("Ingrese el segundo numero: ");
            scanf("%f", &num2);
        }

        switch(opcion) {
            case 1:
                resultado = num1 + num2;
                printf("Resultado: %.2f\n", resultado);
                break;
            case 2:
                resultado = num1 - num2;
                printf("Resultado: %.2f\n", resultado);
                break;
            case 3:
                resultado = num1 * num2;
                printf("Resultado: %.2f\n", resultado);
                break;
            case 4:
                if(num2 != 0)
                    printf("Resultado: %.2f\n", num1 / num2);
                else
                    printf("Error: Division entre 0\n");
                break;
            case 5:
                printf("Saliendo...\n");
                break;
            default:
                printf("Opcion invalida\n");
        }

    } while(opcion != 5);

    return 0;
}
