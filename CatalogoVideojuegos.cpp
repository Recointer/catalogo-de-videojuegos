#include <iostream>
#include <vector>
#include <string>
#include <iomanip> // Para dar formato a los precios

using namespace std;

// 1. Definición de la estructura de datos
struct Videojuego {
    int id;
    string titulo;
    string plataforma;
    double precio;
    int anio;
};

// Prototipos de funciones
void inicializarDatos(vector<Videojuego>& catalogo);
void mostrarMenu();
void registrarJuego(vector<Videojuego>& catalogo);
void mostrarTodos(const vector<Videojuego>& catalogo);
void buscarJuego(const vector<Videojuego>& catalogo);
void modificarJuego(vector<Videojuego>& catalogo);
void eliminarJuego(vector<Videojuego>& catalogo);
void generarReporte(const vector<Videojuego>& catalogo);

int main() {
    // Declaración del vector de estructuras
    vector<Videojuego> catalogo;
    
    // Carga de los 10 registros iniciales obligatorios
    inicializarDatos(catalogo);

    int opcion;
    do {
        mostrarMenu();
        cin >> opcion;
        cin.ignore(); // Limpiar el buffer del teclado despues de leer un int

        switch (opcion) {
            case 1: registrarJuego(catalogo); break;
            case 2: mostrarTodos(catalogo); break;
            case 3: buscarJuego(catalogo); break;
            case 4: modificarJuego(catalogo); break;
            case 5: eliminarJuego(catalogo); break;
            case 6: generarReporte(catalogo); break;
            case 7: cout << "\nSaliendo del sistema. ¡Hasta pronto!\n"; break;
            default: cout << "\nOpcion no valida. Intente de nuevo.\n";
        }
    } while (opcion != 7);

    return 0;
}

// ==========================================================
// IMPLEMENTACIÓN DE FUNCIONES
// ==========================================================

// Carga 10 registros iniciales en el vector
void inicializarDatos(vector<Videojuego>& catalogo) {
    catalogo.push_back({1, "The Legend of Zelda", "Switch", 59.99, 2017});
    catalogo.push_back({2, "God of War", "PS4", 39.99, 2018});
    catalogo.push_back({3, "Halo Infinite", "Xbox", 49.99, 2021});
    catalogo.push_back({4, "Minecraft", "PC", 29.99, 2011});
    catalogo.push_back({5, "Elden Ring", "PS5", 69.99, 2022});
    catalogo.push_back({6, "Super Mario Odyssey", "Switch", 59.99, 2017});
    catalogo.push_back({7, "Cyberpunk 2077", "PC", 45.50, 2020});
    catalogo.push_back({8, "Gran Turismo 7", "PS5", 69.99, 2022});
    catalogo.push_back({9, "Hollow Knight", "PC", 14.99, 2017});
    catalogo.push_back({10, "Red Dead Redemption 2", "Xbox", 39.99, 2018});
}

void mostrarMenu() {
    cout << "\n========================================\n";
    cout << "     SISTEMA DE CATALOGO DE VIDEOJUEGOS   \n";
    cout << "========================================\n";
    cout << "1. Registrar nuevo videojuego\n";
    cout << "2. Mostrar todos los registros\n";
    cout << "3. Buscar videojuego por ID\n";
    cout << "4. Modificar un registro\n";
    cout << "5. Eliminar un registro\n";
    cout << "6. Generar reporte final\n";
    cout << "7. Salir\n";
    cout << "Ingrese una opcion: ";
}

void registrarJuego(vector<Videojuego>& catalogo) {
    Videojuego nuevo;
    cout << "\n--- REGISTRAR VIDEOJUEGO ---\n";
    cout << "ID: "; cin >> nuevo.id;
    cin.ignore();
    cout << "Titulo: "; getline(cin, nuevo.titulo);
    cout << "Plataforma: "; getline(cin, nuevo.plataforma);
    cout << "Precio ($): "; cin >> nuevo.precio;
    cout << "Anio: "; cin >> nuevo.anio;

    catalogo.push_back(nuevo); // Añadir al final del vector
    cout << "¡Videojuego registrado con exito!\n";
}

void mostrarTodos(const vector<Videojuego>& catalogo) {
    if (catalogo.empty()) {
        cout << "\nEl catalogo esta vacio.\n";
        return;
    }
    cout << "\n--- LISTA DE VIDEOJUEGOS ---\n";
    // Iteración a través del vector
    for (size_t i = 0; i < catalogo.size(); i++) {
        cout << "ID: " << catalogo[i].id 
             << " | Titulo: " << catalogo[i].titulo 
             << " | Plataforma: " << catalogo[i].plataforma 
             << " | Precio: $" << fixed << setprecision(2) << catalogo[i].precio 
             << " | Anio: " << catalogo[i].anio << "\n";
    }
}

void buscarJuego(const vector<Videojuego>& catalogo) {
    int idBuscar;
    cout << "\nIngrese el ID del videojuego a buscar: ";
    cin >> idBuscar;

    for (size_t i = 0; i < catalogo.size(); i++) {
        if (catalogo[i].id == idBuscar) {
            cout << "\nRegistro encontrado:\n";
            cout << "Titulo: " << catalogo[i].titulo << "\n";
            cout << "Plataforma: " << catalogo[i].plataforma << "\n";
            cout << "Precio: $" << catalogo[i].precio << "\n";
            cout << "Anio: " << catalogo[i].anio << "\n";
            return; // Termina la funcion al encontrarlo
        }
    }
    cout << "\nError: No se encontro ningun videojuego con el ID " << idBuscar << ".\n";
}

void modificarJuego(vector<Videojuego>& catalogo) {
    int idModificar;
    cout << "\nIngrese el ID del videojuego a modificar: ";
    cin >> idModificar;

    for (size_t i = 0; i < catalogo.size(); i++) {
        if (catalogo[i].id == idModificar) {
            cin.ignore();
            cout << "\nModificando '" << catalogo[i].titulo << "'...\n";
            cout << "Nuevo Titulo (actual: " << catalogo[i].titulo << "): "; 
            getline(cin, catalogo[i].titulo);
            
            cout << "Nueva Plataforma (actual: " << catalogo[i].plataforma << "): "; 
            getline(cin, catalogo[i].plataforma);
            
            cout << "Nuevo Precio (actual: $" << catalogo[i].precio << "): "; 
            cin >> catalogo[i].precio;
            
            cout << "Nuevo Anio (actual: " << catalogo[i].anio << "): "; 
            cin >> catalogo[i].anio;
            
            cout << "¡Registro modificado exitosamente!\n";
            return;
        }
    }
    cout << "\nError: No se encontro ningun videojuego con el ID " << idModificar << ".\n";
}

void eliminarJuego(vector<Videojuego>& catalogo) {
    int idEliminar;
    cout << "\nIngrese el ID del videojuego a eliminar: ";
    cin >> idEliminar;

    for (size_t i = 0; i < catalogo.size(); i++) {
        if (catalogo[i].id == idEliminar) {
            cout << "\nEliminando '" << catalogo[i].titulo << "'...\n";
            // .erase() remueve el elemento y desplaza los siguientes para llenar el hueco
            catalogo.erase(catalogo.begin() + i);
            cout << "¡Registro eliminado con exito!\n";
            return;
        }
    }
    cout << "\nError: No se encontro ningun videojuego con el ID " << idEliminar << ".\n";
}

void generarReporte(const vector<Videojuego>& catalogo) {
    if (catalogo.empty()) {
        cout << "\nNo hay datos para generar el reporte.\n";
        return;
    }

    double valorTotal = 0;
    for (size_t i = 0; i < catalogo.size(); i++) {
        valorTotal += catalogo[i].precio;
    }
    
    double promedio = valorTotal / catalogo.size();

    cout << "\n--- REPORTE FINAL DEL INVENTARIO ---\n";
    cout << "Total de videojuegos registrados: " << catalogo.size() << "\n";
    cout << "Valor total del inventario: $" << fixed << setprecision(2) << valorTotal << "\n";
    cout << "Precio promedio por juego: $" << promedio << "\n";
    cout << "------------------------------------\n";
}
