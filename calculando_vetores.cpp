#include <iostream>
using namespace std;

int main()
{
    int A[3] = {2, 4, 6};
    int B[3] = {1, 3, 5};
    int D[3];
    
    for (int i = 0; i < 3; i++) {
        D[i] = A[i] - B[i];
        cout << D[i] << " ";
    }

    
    return 0;  
     
}
