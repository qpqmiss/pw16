#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void task1() {
    int* pInt = new int;
    double* pDouble = new double;
    char* pChar = new char;
    bool* pBool = new bool;

    cin >> *pInt;
    cin >> *pDouble;
    cin >> *pChar;
    cin >> *pBool;

    cout << *pInt << endl;
    cout << *pDouble << endl;
    cout << *pChar << endl;
    cout << *pBool << endl;

    delete pInt;
    delete pDouble;
    delete pChar;
    delete pBool;
}

void task2() {
    double* pDouble = new double;
    double& refDouble = *pDouble;

    cin >> refDouble;

    cout << refDouble << endl;
    cout << *pDouble << endl;

    delete pDouble;
}

void task3() {
    int size;
    cin >> size;

    int* arr = new int[size];

    for (int i = 0; i < size; i++) {
        arr[i] = size - 1 - i;
    }

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
}

void print3DArray(double*** arr, int dim1, int dim2, int dim3) {
    for (int i = 0; i < dim1; i++) {
        for (int j = 0; j < dim2; j++) {
            for (int k = 0; k < dim3; k++) {
                cout << arr[i][j][k] << "\t";
            }
            cout << endl;
        }
        cout << endl;
    }
}

void task4() {
    int dim1 = 2, dim2 = 3, dim3 = 3;

    double*** arr = new double**[dim1];
    for (int i = 0; i < dim1; i++) {
        arr[i] = new double*[dim2];
        for (int j = 0; j < dim2; j++) {
            arr[i][j] = new double[dim3];
        }
    }

    for (int i = 0; i < dim1; i++) {
        for (int j = 0; j < dim2; j++) {
            for (int k = 0; k < dim3; k++) {
                arr[i][j][k] = (rand() % 1000) / 10.0;
            }
        }
    }

    print3DArray(arr, dim1, dim2, dim3);

    for (int i = 0; i < dim1; i++) {
        for (int j = 0; j < dim2; j++) {
            delete[] arr[i][j];
        }
        delete[] arr[i];
    }
    delete[] arr;
}

int main() {
    srand(time(0));
    int choice;

    while (true) {
        cin >> choice;

        if (choice == 5) {
            break;
        }

        switch (choice) {
            case 1: task1(); break;
            case 2: task2(); break;
            case 3: task3(); break;
            case 4: task4(); break;
            default: break;
        }
    }
    return 0;
}