
#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

class Computadora {
private:
    string codigo;
    string marca;
    int memoriaRAM;
    bool disponible;
    bool danada;

public:
    // Constructor
    Computadora(string cod, string mar, int ram) {
        codigo = cod;
        marca = mar;
        memoriaRAM = ram;
        disponible = true;
        danada = false;
    }

    // Metodos get
    string getCodigo() const {
        return codigo;
    }

    string getMarca() const {
        return marca;
    }

    int getMemoriaRAM() const {
        return memoriaRAM;
    }

    bool getDisponible() const {
        return disponible;
    }

    bool getDanada() const {
        return danada;
    }

    // Metodos set
    void setCodigo(string cod) {
        codigo = cod;
    }

    void setMarca(string mar) {
        marca = mar;
    }

    void setMemoriaRAM(int ram) {
        if (ram > 0) {
            memoriaRAM = ram;
        }
        else {
            cout << "Error: la RAM debe ser mayor que cero.\n";
        }
    }

    // Asignar computadora
    void asignar() {
        if (disponible && !danada) {
            disponible = false;
            cout << "Computadora asignada correctamente.\n";
        }
        else {
            cout << "No se puede asignar: equipo ocupado o danado.\n";
        }
    }

    // Liberar computadora
    void liberar() {
        if (!disponible) {
            if (!danada) {
                disponible = true;
                cout << "Computadora liberada correctamente.\n";
            }
            else {
                cout << "El equipo esta danado y necesita reparacion.\n";
            }
        }
        else {
            cout << "La computadora ya esta disponible.\n";
        }
    }

    // Reportar dano
    void reportarDano() {
        if (!danada) {
            danada = true;
            disponible = false;
            cout << "Dano reportado correctamente.\n";
        }
        else {
            cout << "La computadora ya esta reportada como danada.\n";
        }
    }

    // Reparar computadora
    void reparar() {
        if (danada) {
            danada = false;
            disponible = true;
            cout << "Computadora reparada correctamente.\n";
        }
        else {
            cout << "La computadora no necesita reparacion.\n";
        }
    }

    // Mostrar informacion
    void mostrarInformacion() const {
        cout << "\nCodigo: " << codigo;
        cout << "\nMarca: " << marca;
        cout << "\nMemoria RAM: " << memoriaRAM << " GB";
        cout << "\nEstado: ";

        if (danada) {
            cout << "Danada";
        }
        else if (disponible) {
            cout << "Disponible";
        }
        else {
            cout << "Ocupada";
        }

        cout << "\n-------------------------\n";
    }
};

int main() {
    vector<Computadora> computadoras;

    int cantidad = 3;

    cout << "=================================\n";
    cout << "  SISTEMA DE LABORATORIO\n";
    cout << "=================================\n";

    // Registrar al menos tres computadoras
    for (int i = 0; i < cantidad; i++) {
        string codigo, marca;
        int ram;

        cout << "\nComputadora " << i + 1 << endl;

        cout << "Ingrese el codigo: ";
        getline(cin, codigo);

        cout << "Ingrese la marca: ";
        getline(cin, marca);

        do {
            cout << "Ingrese la memoria RAM (GB): ";
            cin >> ram;

            if (ram <= 0) {
                cout << "La RAM debe ser mayor que cero.\n";
            }

        } while (ram <= 0);

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        computadoras.push_back(Computadora(codigo, marca, ram));
    }

    int opcion;

    do {
        cout << "\n========== MENU PRINCIPAL ==========\n";
        cout << "1. Mostrar todas las computadoras\n";
        cout << "2. Seleccionar y operar una computadora\n";
        cout << "3. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            for (int i = 0; i < computadoras.size(); i++) {
                computadoras[i].mostrarInformacion();
            }
        }

        else if (opcion == 2) {
            int numero;

            cout << "\nComputadoras registradas:\n";

            for (int i = 0; i < computadoras.size(); i++) {
                cout << i + 1 << ". "
                    << computadoras[i].getCodigo()
                    << " - " << computadoras[i].getMarca()
                    << endl;
            }

            cout << "Seleccione el numero de computadora: ";
            cin >> numero;

            if (numero >= 1 && numero <= computadoras.size()) {
                int operacion;

                cout << "\n1. Asignar\n";
                cout << "2. Liberar\n";
                cout << "3. Reportar dano\n";
                cout << "4. Reparar\n";
                cout << "5. Mostrar informacion\n";
                cout << "Seleccione una operacion: ";
                cin >> operacion;

                switch (operacion) {
                case 1:
                    computadoras[numero - 1].asignar();
                    break;

                case 2:
                    computadoras[numero - 1].liberar();
                    break;

                case 3:
                    computadoras[numero - 1].reportarDano();
                    break;

                case 4:
                    computadoras[numero - 1].reparar();
                    break;

                case 5:
                    computadoras[numero - 1].mostrarInformacion();
                    break;

                default:
                    cout << "Opcion no valida.\n";
                }
            }
            else {
                cout << "Numero de computadora no valido.\n";
            }
        }

        else if (opcion == 3) {
            cout << "\nGracias por utilizar el sistema.\n";
        }

        else {
            cout << "Opcion no valida. Intente nuevamente.\n";
        }

    } while (opcion != 3);

    return 0;
}


