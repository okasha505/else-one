#include<iostream>
using namespace std;




int sumbounndaryelements(const int mat[][100], int rows, int cols) {
	int sum = 0;
	for (int i = 0;i < rows;i++) {
		for (int j = 0;j <cols;j++) {
			if (i == 0 || i == rows - 1 || j == 0 || j == cols - 1) {
				sum += mat[i][j];
			}

		}
	}
	return sum;

}



int main() {
	int mat[100][100];
	int rows;
	int cols;
	cout << "enter rows and cols" << endl;
	cin >> rows >> cols;
	for (int i = 0;i < rows;i++) {
		for (int j = 0;j < cols;j++) {
			cin >> mat[i][j];
		}
	}
	int total=sumbounndaryelements(mat, rows, cols);
	cout << "sum of boundary elements: " << total << endl;
	return 0;
}

