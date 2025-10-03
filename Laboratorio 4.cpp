#include <iostream>

using namespace std;

int main()
{

    int NumSecreto = 7;

    do
    {
        cout << "Ingrese un numero para acertar, del 1 al 10" << endl;
        cin >> NumSecreto;
        if (NumSecreto > 7)
        {
            cout << "el numero es mayor" << endl;
        }
        else if (NumSecreto < 7)
        {
            cout << "el numero es menor" << endl;
        }
    } while (NumSecreto != 7);

    return 0;
}
