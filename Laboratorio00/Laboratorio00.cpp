#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

// Clase Juego
class Juego {
private:
    int numeroSecreto;
    int intentos;

public:
    // Constructor
    Juego() {
        srand(time(0));
        numeroSecreto = rand() % 100 + 1;
        intentos = 0;
    }

    // Método para iniciar el juego
    void iniciar() {
        int numeroUsuario;
        cout << "=== JUEGO: ADIVINA EL NUMERO ===" << endl;

        do {
            cout << "Ingresa un numero (1-100): ";
            cin >> numeroUsuario;
            intentos++;

            if (numeroUsuario > numeroSecreto) {
                cout << "El numero es MENOR" << endl;
            }
            else if (numeroUsuario < numeroSecreto) {
                cout << "El numero es MAYOR" << endl;
            }
            else {
                cout << "🎉 Correcto! Adivinaste en " << intentos << " intentos." << endl;
            }

        } while (numeroUsuario != numeroSecreto);
    }
};

// Función principal
int main() {
    Juego juego1; // objeto
    juego1.iniciar();

    return 0;
}