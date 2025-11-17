#include <iostream>
using namespace std;

int main()
{
    int numero;
    
    cout << "Verificação de par ou impar" << endl;
    
    for (int i =1; i <=10; i++) {
        cout << "Digite  o " << i << "° número: ";
        cin >> numero;
        
        if (numero % 2 == 0) {
            cout << numero << "é PAR." << endl;
        } else {
            cout << numero << "é impar." << endl;
        }
    }
    
    return 0;  
     
}
