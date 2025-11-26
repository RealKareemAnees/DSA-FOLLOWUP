## Arrays:

arrays are sequences of data that can be accessible arrange with element's indices

### static arrays:

- has fixed size
- fixed data-type

#### C Arrays:
```c++
    char myStticArr[50];
    myStticArr[0] = 'A';
    myStticArr[1] = 'B';
    myStticArr[2] = 'C';
    myStticArr[3] = 'D';
    myStticArr[4] = 'E';
    myStticArr[5] = 'F';
    std::cout << myStticArr << std::endl; // ABCDEF
```

#### using std::array

```c++
#include <iostream>
#include <array>

int main() {

    std::array<int, 5> arr = {1, 2, 3, 4, 5};
    std::cout << arr[0] << std::endl;

    return 0;
}
```

### Dynamic arrays:

- has dynamic size
- still has fixed data-type

#### using std::array

```c++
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

```
