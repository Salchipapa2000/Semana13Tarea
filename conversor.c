#include <stdio.h>

// Declaración de funciones
double cm_a_pulgadas(double cm);
double pulgadas_a_cm(double pulgadas);
double km_a_millas(double km);
double millas_a_km(double millas);
double celsius_a_fahrenheit(double celsius);
double fahrenheit_a_celsius(double fahrenheit);

int main() {
    int opcion;
    double valor, resultado;

    printf("Conversor de unidades\n");
    printf("1. Centímetros a pulgadas\n");
    printf("2. Pulgadas a centímetros\n");
    printf("3. Kilómetros a millas\n");
    printf("4. Millas a kilómetros\n");
    printf("5. Celsius a Fahrenheit\n");
    printf("6. Fahrenheit a Celsius\n");
    printf("Seleccione una opción: ");
    scanf("%d", &opcion);

    printf("Ingrese el valor: ");
    scanf("%lf", &valor);

    switch (opcion) {
        case 1:
            resultado = cm_a_pulgadas(valor);
            printf("Resultado: %.2f cm = %.2f pulgadas\n", valor, resultado);
            break;
        case 2:
            resultado = pulgadas_a_cm(valor);
            printf("Resultado: %.2f pulgadas = %.2f cm\n", valor, resultado);
            break;
        case 3:
            resultado = km_a_millas(valor);
            printf("Resultado: %.2f km = %.2f millas\n", valor, resultado);
            break;
        case 4:
            resultado = millas_a_km(valor);
            printf("Resultado: %.2f millas = %.2f km\n", valor, resultado);
            break;
        case 5:
            resultado = celsius_a_fahrenheit(valor);
            printf("Resultado: %.2f °C = %.2f °F\n", valor, resultado);
            break;
        case 6:
            resultado = fahrenheit_a_celsius(valor);
            printf("Resultado: %.2f °F = %.2f °C\n", valor, resultado);
            break;
        default:
            printf("Opción no válida.\n");
    }

    return 0;
}

// Definición de funciones
double cm_a_pulgadas(double cm) {
    return cm / 2.54;
}

double pulgadas_a_cm(double pulgadas) {
    return pulgadas * 2.54;
}

double km_a_millas(double km) {
    return km * 0.621371;
}

double millas_a_km(double millas) {
    return millas / 0.621371;
}

double celsius_a_fahrenheit(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

double fahrenheit_a_celsius(double fahrenheit) {
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}