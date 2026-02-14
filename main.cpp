#include <iostream>
using namespace std;

void calcolastatistiche( int arr[], int dim, int& max, int& min, double& media) {
    max= arr[0];
    min= arr[0];
    int somma= arr[0];
    for (int i=1; i<dim; i++) {
        if (arr[i] > max) {
            max= arr[i];
            }
        if (arr[i] < min) {
            min= arr[i];
            }
        somma+= arr[i];
        }
    media=(double) somma/dim;
}
int main() {
    int numeri[] = {4, 7, 2, 9, 5};
    int dim = 5;

    int massimo, minimo;
    double media;
    calcolastatistiche(numeri, dim , massimo, minimo, media);
    cout << massimo << " " << minimo << " " << media << endl;
    return 0;
}
