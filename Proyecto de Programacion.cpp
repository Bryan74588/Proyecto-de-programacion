#include <iostream>   // Librería para entrada y salida de datos
#include <string>     // Librería para manejar cadenas de texto

using namespace std;

// Constantes para definir el tamaño de los arreglos
const int NUM_JUEGOS = 3;   // Cantidad de videojuegos
const int DATOS = 2;       // 0 = precio, 1 = cantidad en stock

// Estructura que almacena los datos generales del videojuego
struct Videojuego {
    int codigo;        // Código identificador del videojuego
    string nombre;     // Nombre del videojuego
};

// Prototipos de funciones
void registrar(Videojuego juegos[], float datos[][DATOS]);
void mostrar(Videojuego juegos[], float datos[][DATOS]);
void buscar(Videojuego juegos[], float datos[][DATOS], int codigo);
void valorTotalInventario(Videojuego juegos[], float datos[][DATOS]);

int main() {
    // Arreglo de estructuras para los videojuegos
    Videojuego juegos[NUM_JUEGOS];

    // Matriz bidimensional para almacenar precio y cantidad
    float datos[NUM_JUEGOS][DATOS];

    int opcion, codigo;

    // Menú principal
    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Registrar videojuegos\n";
        cout << "2. Mostrar inventario\n";
        cout << "3. Buscar videojuego por codigo\n";
        cout << "4. Valor total del inventario\n";
        cout << "5. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        // Selección de opciones del menú
        switch (opcion) {
            case 1:
                registrar(juegos, datos); // Llama a la función para registrar datos
                break;
            case 2:
                mostrar(juegos, datos);   // Muestra todos los videojuegos
                break;
            case 3:
                cout << "Ingrese codigo del videojuego: ";
                cin >> codigo;
                buscar(juegos, datos, codigo); // Busca un videojuego
                break;
            case 4:
                valorTotalInventario(juegos, datos); // Calcula el valor total
                break;
            case 5:
                cout << "Programa finalizado.\n";
                break;
            default:
                cout << "Opcion incorrecta.\n";
        }
    } while (opcion != 5);

    return 0; // Fin del programa
}

// Función para registrar los videojuegos
void registrar(Videojuego juegos[], float datos[][DATOS]) {
    for (int i = 0; i < NUM_JUEGOS; i++) {
        cout << "\nVideojuego " << i + 1 << endl;

        cout << "Codigo: ";
        cin >> juegos[i].codigo;

        cin.ignore(); // Limpia el buffer del teclado

        cout << "Nombre: ";
        getline(cin, juegos[i].nombre);

        cout << "Precio: ";
        cin >> datos[i][0]; // Guarda el precio

        cout << "Cantidad en stock: ";
        cin >> datos[i][1]; // Guarda la cantidad
    }
}

// Función para mostrar todos los videojuegos registrados
void mostrar(Videojuego juegos[], float datos[][DATOS]) {
    for (int i = 0; i < NUM_JUEGOS; i++) {
        cout << "\nCodigo: " << juegos[i].codigo;
        cout << "\nNombre: " << juegos[i].nombre;
        cout << "\nPrecio: $" << datos[i][0];
        cout << "\nCantidad en stock: " << datos[i][1] << endl;
    }
}

// Función para buscar un videojuego por su código
void buscar(Videojuego juegos[], float datos[][DATOS], int codigo) {
    bool encontrado = false;

    for (int i = 0; i < NUM_JUEGOS; i++) {
        if (juegos[i].codigo == codigo) {
            cout << "\nVideojuego encontrado";
            cout << "\nNombre: " << juegos[i].nombre;
            cout << "\nPrecio: $" << datos[i][0];
            cout << "\nCantidad: " << datos[i][1] << endl;
            encontrado = true;
            break;
        }
    }

    // Si no se encontró el videojuego
    if (!encontrado) {
        cout << "\nVideojuego no encontrado.\n";
    }
}

// Función que calcula el valor total del inventario
void valorTotalInventario(Videojuego juegos[], float datos[][DATOS]) {
    float total = 0;

    for (int i = 0; i < NUM_JUEGOS; i++) {
        // Precio * cantidad de cada videojuego
        total += datos[i][0] * datos[i][1];
    }

    cout << "\nValor total del inventario: $" << total << endl;
}

