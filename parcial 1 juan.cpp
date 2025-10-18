#include <iostream>
#include <string>

using namespace std;

// Esta funcion encuentra el numero mas grande de tres
int max3(int a, int b, int c) {
    if (a > b) {
        if (a > c) {
            return a;
        }
        else {
            return c;
        }
    }
    else {
        if (b > c) {
            return b;
        }
        else {
            return c;
        }
    }
}

// Esta suma todos los numeros desde a hasta b
int sumaRango(int a, int b) {
    int suma = 0;
    int i = a;
    while (i <= b) {
        suma = suma + i;
        i++;
    }
    return suma;
}

// Esta revisa si un numero tiene cierto digito
bool contieneDigito(int n, int d) {
    if (n == 0 && d == 0) return true;

    int temp = n;
    while (temp > 0) {
        int ultimo = temp % 10;
        if (ultimo == d) return true;
        temp = temp / 10;
    }
    return false;
}

// Esta imprime la tabla de multiplicar de un numero
void tablaMultiplicar(int n) {
    cout << n << " x 1 = " << n * 1 << endl;
    cout << n << " x 2 = " << n * 2 << endl;
    cout << n << " x 3 = " << n * 3 << endl;
    cout << n << " x 4 = " << n * 4 << endl;
    cout << n << " x 5 = " << n * 5 << endl;
    cout << n << " x 6 = " << n * 6 << endl;
    cout << n << " x 7 = " << n * 7 << endl;
    cout << n << " x 8 = " << n * 8 << endl;
    cout << n << " x 9 = " << n * 9 << endl;
    cout << n << " x 10 = " << n * 10 << endl;
}

// Aqui probamos que todas las funciones funcionen bien
int main() {
    cout << "Probando max3: " << max3(5, 9, 3) << endl;
    cout << "Probando sumaRango: " << sumaRango(1, 4) << endl;
    cout << "Probando contieneDigito: " << contieneDigito(456, 5) << endl;
    cout << "Tabla del 7:" << endl;
    tablaMultiplicar(7);

    return 0;
}