#include <iostream>
#include "CSRMatrix.hpp"

int main() {
    try {
        sjtu::CSRMatrix<int> mat(3, 3);
        mat.set(0, 0, 1);
        mat.set(1, 1, 2);
        mat.set(2, 2, 3);
        mat.set(0, 2, 4);
        
        std::cout << "Non-zero count: " << mat.getNonZeroCount() << std::endl;
        
        auto dense = mat.getMatrix();
        for (size_t i = 0; i < 3; ++i) {
            for (size_t j = 0; j < 3; ++j) {
                std::cout << dense[i][j] << " ";
            }
            std::cout << std::endl;
        }
        
        std::vector<int> vec = {1, 1, 1};
        auto res = mat * vec;
        std::cout << "Result of multiplication: ";
        for (int x : res) std::cout << x << " ";
        std::cout << std::endl;
        
        auto slice = mat.getRowSlice(0, 2);
        std::cout << "Slice non-zero count: " << slice.getNonZeroCount() << std::endl;
        
    } catch (const std::exception &e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    return 0;
}
