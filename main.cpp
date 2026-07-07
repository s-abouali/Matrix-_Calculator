#include <iostream>

using namespace std;

const int MAX = 10;

// Function to input a matrix
void inputMatrix(int matrix[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Enter element [" << i + 1 << "][" << j + 1 << "]: ";
            cin >> matrix[i][j];
        }
    }
}


void displayMatrix(int matrix[MAX][MAX], int rows, int cols) {
    cout << "\nMatrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
}


void addMatrices(int A[MAX][MAX], int B[MAX][MAX], int rows, int cols) {
    int result[MAX][MAX];

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result[i][j] = A[i][j] + B[i][j];

    cout << "\nResult of Addition:";
    displayMatrix(result, rows, cols);
}


void subtractMatrices(int A[MAX][MAX], int B[MAX][MAX], int rows, int cols) {
    int result[MAX][MAX];

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result[i][j] = A[i][j] - B[i][j];

    cout << "\nResult of Subtraction:";
    displayMatrix(result, rows, cols);
}


void multiplyMatrices(int A[MAX][MAX], int B[MAX][MAX], int result[MAX][MAX],
                      int r1, int c1, int c2) {

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            result[i][j] = 0;

            for (int k = 0; k < c1; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    cout << "\nResult of Multiplication:";
    displayMatrix(result, r1, c2);
}

int main() {

    int A[MAX][MAX], B[MAX][MAX], result[MAX][MAX];
    int rows, cols;
    int choice;

    cout << "===== MATRIX CALCULATOR =====\n";

    cout << "Enter number of rows (max 10): ";
    cin >> rows;

    cout << "Enter number of columns (max 10): ";
    cin >> cols;

    cout << "\nEnter Matrix A\n";
    inputMatrix(A, rows, cols);

    cout << "\nEnter Matrix B\n";
    inputMatrix(B, rows, cols);

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Display Matrices\n";
        cout << "2. Add Matrices\n";
        cout << "3. Subtract Matrices\n";
        cout << "4. Multiply Matrices\n";
        cout << "5. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "\nMatrix A:";
            displayMatrix(A, rows, cols);

            cout << "\nMatrix B:";
            displayMatrix(B, rows, cols);
            break;

        case 2:
            addMatrices(A, B, rows, cols);
            break;

        case 3:
            subtractMatrices(A, B, rows, cols);
            break;

        case 4:
            multiplyMatrices(A, B, result, rows, cols, cols);
            break;

        case 5:
            cout << "\nThank you for using the Matrix Calculator!\n";
            break;

        default:
            cout << "\nInvalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
