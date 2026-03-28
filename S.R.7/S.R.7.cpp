#include <iostream>
#include <stdlib.h>
using namespace std;

int main() 
{
    int a[4][4];

    cout << "Matricya:\n";
    for (int i = 0; i < 4; i++) 
    {
        for (int j = 0; j < 4; j++) 
        {
            a[i][j] = rand() % 100;
            cout << a[i][j] << "\t";
        }
        cout << "\n";
    }

    cout << "\nSuma:\n";
    for (int i = 0; i < 4; i++) 
    {
        int sum = 0;
        for (int j = 0; j < 4; j++) 
        {
            sum += a[i][j];
        }
        cout << "Ryadok " << i + 1 << ": " << sum << "\n";
    }
}