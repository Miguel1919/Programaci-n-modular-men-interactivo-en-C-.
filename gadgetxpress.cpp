#include <iostream>
#include <climits>
#include <cmath>

using namespace std;

void problema1();
void problema2();
void problema3();
void problema4();
void problema5();
void problema6();
void problema7();
void mostrarMenu();

int main() {
    int opcion;

    do {
        mostrarMenu();
        cin >> opcion;

        while (cin.fail() || opcion < 1 || opcion > 8) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "\n  [!] Opcion invalida. Ingrese un numero entre 1 y 8: ";
            cin >> opcion;
        }
        cin.ignore(1000, '\n');

        cout << "\n";

        switch (opcion) {
            case 1: problema1(); break;
            case 2: problema2(); break;
            case 3: problema3(); break;
            case 4: problema4(); break;
            case 5: problema5(); break;
            case 6: problema6(); break;
            case 7: problema7(); break;
            case 8:
                cout << "  Saliendo del sistema. Hasta luego!\n\n";
                break;
        }

        if (opcion != 8) {
            cout << "\n  Presione ENTER para continuar...";
            cin.get();
        }

    } while (opcion != 8);

    return 0;
}

void mostrarMenu() {
    cout << "\n";
    cout << "  ==========================================\n";
    cout << "    GadgetXpress - Consola Administrativa   \n";
    cout << "  ==========================================\n";
    cout << "    1. Promedio de 10 numeros (while)\n";
    cout << "    2. Promedio con centinela (-1)\n";
    cout << "    3. Calificacion en letra (switch)\n";
    cout << "    4. Primeras 20 potencias de 4\n";
    cout << "    5. Mayor y menor de 100 numeros\n";
    cout << "    6. Conversion de minutos\n";
    cout << "    7. Analisis de pares entre 20 y 400\n";
    cout << "    8. Salir\n";
    cout << "  ==========================================\n";
    cout << "  Seleccione una opcion: ";
}

void problema1() {
    cout << "  -- Problema 1: Promedio de 10 numeros --\n\n";
    int numero, suma = 0, contador = 0;

    while (contador < 10) {
        cout << "  Ingrese el numero " << (contador + 1) << ": ";
        cin >> numero;
        suma += numero;
        contador++;
    }

    double promedio = static_cast<double>(suma) / 10.0;
    cout << "\n  Suma total : " << suma << "\n";
    cout << "  Promedio   : " << promedio << "\n";
}

void problema2() {
    cout << "  -- Problema 2: Promedio con centinela -1 --\n\n";
    cout << "  Ingrese numeros positivos. Escriba -1 para terminar.\n\n";

    int numero;
    long long suma = 0;
    int cantidad = 0;

    cout << "  Numero: ";
    cin >> numero;

    while (numero != -1) {
        if (numero < 0) {
            cout << "  [!] Solo numeros positivos o -1 para terminar.\n";
        } else {
            suma += numero;
            cantidad++;
        }
        cout << "  Numero: ";
        cin >> numero;
    }

    if (cantidad == 0) {
        cout << "\n  No se ingresaron numeros validos.\n";
    } else {
        double promedio = static_cast<double>(suma) / cantidad;
        cout << "\n  Cantidad ingresada : " << cantidad << "\n";
        cout << "  Suma total         : " << suma << "\n";
        cout << "  Promedio           : " << promedio << "\n";
    }
}

void problema3() {
    cout << "  -- Problema 3: Calificacion en letra --\n\n";
    int calificacion;

    cout << "  Ingrese una calificacion (0-100): ";
    cin >> calificacion;

    while (calificacion < 0 || calificacion > 100) {
        cout << "  [!] Valor fuera de rango. Ingrese entre 0 y 100: ";
        cin >> calificacion;
    }

    char letra;
    int decena = calificacion / 10;

    switch (decena) {
        case 10:
        case 9:
            letra = 'A';
            break;
        case 8:
            letra = 'B';
            break;
        case 7:
            letra = 'C';
            break;
        case 6:
            letra = 'D';
            break;
        default:
            letra = 'F';
            break;
    }

    cout << "\n  Calificacion numerica : " << calificacion << "\n";
    cout << "  Calificacion en letra : " << letra << "\n";
    cout << "\n  Escala:\n";
    cout << "    90-100 => A\n";
    cout << "    80-89  => B\n";
    cout << "    70-79  => C\n";
    cout << "    60-69  => D\n";
    cout << "    0-59   => F\n";
}

void problema4() {
    cout << "  -- Problema 4: Primeras 20 potencias de 4 --\n\n";
    cout << "  n   |  4^n\n";
    cout << "  ----|----------------------\n";

    long long resultado = 1;
    for (int n = 1; n <= 20; n++) {
        resultado *= 4;
        cout << "  " << n;
        if (n < 10) cout << "   |  ";
        else         cout << "  |  ";
        cout << resultado << "\n";
    }
}

void problema5() {
    cout << "  -- Problema 5: Mayor y menor de 100 numeros --\n\n";
    int numero;
    int mayor, menor;

    cout << "  Ingrese el numero 1: ";
    cin >> numero;
    mayor = numero;
    menor = numero;

    for (int i = 2; i <= 100; i++) {
        cout << "  Ingrese el numero " << i << ": ";
        cin >> numero;
        if (numero > mayor) mayor = numero;
        if (numero < menor) menor = numero;
    }

    cout << "\n  Numero MAYOR : " << mayor << "\n";
    cout << "  Numero MENOR : " << menor << "\n";
}

void problema6() {
    cout << "  -- Problema 6: Conversion de minutos --\n\n";
    long long minutos;

    cout << "  Ingrese la cantidad de minutos: ";
    cin >> minutos;

    while (minutos < 0) {
        cout << "  [!] Ingrese un valor positivo: ";
        cin >> minutos;
    }

    long long dias   = minutos / 1440;
    long long restoD = minutos % 1440;
    long long horas  = restoD / 60;
    long long mins   = restoD % 60;

    cout << "\n  " << minutos << " minutos equivalen a:\n\n";
    cout << "    Dias   : " << dias  << "\n";
    cout << "    Horas  : " << horas << "\n";
    cout << "    Minutos: " << mins  << "\n";
}

void problema7() {
    cout << "  -- Problema 7: Analisis de pares (20-400) --\n\n";

    long long suma      = 0;
    long long producto  = 1;
    int       cantidad  = 0;
    int       mayores   = 0;

    for (int n = 20; n <= 400; n += 2) {
        suma     += n;
        producto *= n;
        cantidad++;
    }

    double promedio = static_cast<double>(suma) / cantidad;

    for (int n = 20; n <= 400; n += 2) {
        if (n > promedio) mayores++;
    }

    cout << "  Rango         : 20 a 400 (ambos inclusive)\n";
    cout << "  Cantidad pares: " << cantidad << "\n\n";
    cout << "  Suma          : " << suma << "\n";
    
    long double productoLD = 1.0L;
    for (int n = 20; n <= 400; n += 2) productoLD *= n;
    cout << "  Producto      : " << productoLD << "\n";
    cout << "  Promedio      : " << promedio << "\n";
    cout << "  Pares > prom  : " << mayores << "\n";
}