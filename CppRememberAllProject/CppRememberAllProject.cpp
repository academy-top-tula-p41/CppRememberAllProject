#include <iostream>
#include <iomanip>

void MatrixPrint(int** matrix, int size);

int main()
{
    int size{ 7 };
    int** matrix = new int*[size];
    for (int row{}; row < size; row++)
        matrix[row] = new int[size] {};

    for (int row{}; row < size; row++)
    {
        /*int column{};
        for (int count{ row }; count > 0; count--, column++)
            matrix[row][column] = count;
        for( int count{}; column < size; count++, column++)
            matrix[row][column] = count;*/

        for (int column{}; column < size; column++)
            matrix[row][column] = abs(row - column);
    }


    MatrixPrint(matrix, size);

    for (int row{}; row < size; row++)
        delete[] matrix[row];
    delete[] matrix;
}

void MatrixPrint(int** matrix, int size)
{
    for (int row{}; row < size; row++)
    {
        for (int column{}; column < size; column++)
            std::cout << std::setw(3) << matrix[row][column];
        std::cout << "\n";
    }
}
