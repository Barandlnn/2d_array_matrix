#include <iostream>
using namespace std;

void inputMatrix(int matrix[][3], int row, int col) {
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			cout << "Enter element  [" << i << "][" << j << "] : ";
			cin >> matrix[i][j];
		}
	}
}

void addMatrix(int A[][3], int B[][3], int C[][3], int row, int col) {
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			C[i][j] = A[i][j] + B[i][j];
		}
	}
}

void printMatrix(int matrix[][3], int row, int col) {
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			cout << matrix[i][j] << " ";
		}
		cout << endl;
	}
}

int main() {
	int A[2][3], B[2][3], C[2][3];
	cout << "Enter element for Matrix A: " << endl;
	inputMatrix(A, 2, 3);

	cout << "Enter element for Matrix B:" << endl;
	inputMatrix(B, 2, 3);

	addMatrix(A, B, C, 2, 3);
	cout << "Sum of matrices (A + B); " << endl;
	printMatrix(C, 2, 3);
}