#include <iostream>
#include <vector>

int main() {

    std::vector<int> vec = {1, 2, 3, 4, 5};
    std::cout << vec[0] << std::endl;
    vec.resize(55464);
    vec[55463] = 8;
    std::cout << vec[55463] << std::endl;

    return 0;
}
