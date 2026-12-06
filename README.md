# C++ Revision Notes

A readable revision guide based on the supplied C++ reference code. Each section explains the key vocabulary, what the code does, and when the feature is useful.

## 1. Output

**Output** means displaying information on the screen.

```cpp
cout << "Hello World" << endl;
```

| Term | Explanation |
|---|---|
| `cout` | The standard output stream. It sends information to the console. |
| `<<` | The insertion operator. It sends data into `cout`. |
| `endl` | Ends the current line and flushes the output stream. |
| `;` | Marks the end of a C++ statement. |

You can output text, variables, and expressions:

```cpp
int age = 18;
cout << "Age: " << age << endl;
```

## 2. Data Types and Variables

A **variable** is a named storage location that holds a value. A **data type** determines what kind of value the variable can store.

```cpp
int age = 20;
double price = 3.14;
char grade = 'A';
string message = "hello";
bool passed = true;
```

| Data type | Meaning | Example |
|---|---|---|
| `int` | Integer, a whole number | `int count = 10;` |
| `double` | Decimal number with double precision | `double price = 3.14;` |
| `char` | A single character, written with single quotes | `char letter = 'A';` |
| `string` | A sequence of characters, written with double quotes | `string name = "Alex";` |
| `bool` | A Boolean value: `true` or `false` | `bool valid = true;` |

### Updating a variable

```cpp
int number = 20;

number = 21;       // Assigns 21 to number
number = 60 * 5;   // Assigns 300 to number
number = number + 1;
number += 1;       // Short form of number = number + 1
```

The operators `+=`, `-=`, `*=`, and `/=` update a variable using an arithmetic operation.

## 3. Input

**Input** means receiving information from the user.

```cpp
int inputValue;
cin >> inputValue;
```

| Term | Explanation |
|---|---|
| `cin` | The standard input stream. It reads data typed into the console. |
| `>>` | The extraction operator. It extracts input and stores it in a variable. |

Example:

```cpp
int age;
cout << "Enter your age: ";
cin >> age;
```

`cin >>` reads input separated by whitespace. For a full line of text, use `getline()` instead.

## 4. If, Else If, Else, and Comparisons

A **conditional statement** runs different code depending on whether a condition is true or false.

```cpp
int test = 67;

if (test == 67) {
    // Runs when test equals 67
}
else if (test == 68) {
    // Runs when the first condition is false
    // and test equals 68
}
else {
    // Runs when none of the earlier conditions are true
}
```

### Comparison operators

| Operator | Meaning | Example |
|---|---|---|
| `==` | Equal to | `a == b` |
| `!=` | Not equal to | `a != b` |
| `>` | Greater than | `a > b` |
| `<` | Less than | `a < b` |
| `>=` | Greater than or equal to | `a >= b` |
| `<=` | Less than or equal to | `a <= b` |

**Important:** `=` assigns a value. `==` compares two values.

### Logical operators

| Operator | Meaning                            |
| -------- | ---------------------------------- |
| `&&`     | AND. Both conditions must be true. |
| \|\|     |                                    |
| `!`      | NOT. Reverses a Boolean condition. |

## 5. Strings

A **string** is a sequence of characters. C++ provides the `string` type through the `<string>` header.

```cpp
string text = "banana";
```

### Common string operations

#### Concatenation

**Concatenation** means joining strings together.

```cpp
string text = "hello";
text = text + " world";  // "hello world"
```

#### Length

`length()` returns the number of characters in the string.

```cpp
int stringLength = text.length();
```

#### Accessing a character

Use square brackets and an index to access one character.

```cpp
char selectedChar = text[3];
```

String indexing starts at **0**. For `"banana"`:

| Index | 0 | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|---|
| Character | b | a | n | a | n | a |

Therefore, `text[3]` is `'a'`.

#### Substring

A **substring** is a smaller section taken from a string.

```cpp
string part = text.substr(2, 4);
```

`substr(start, length)` means:
- `start`: the index where extraction begins.
- `length`: the maximum number of characters to take.

For `"banana"`, `text.substr(2, 4)` produces `"nana"`.

## 6. Characters and ASCII

A `char` stores one character.

```cpp
char letter = 'A';
```

**ASCII** is a character-encoding system that assigns numeric codes to characters.

```cpp
char asciiChar = char(65);  // 'A'
int asciiValue = int('A');  // 65
```

You can increment a character:

```cpp
char letter = 'A';
++letter;  // Becomes 'B'
```

### Useful ASCII values from the reference

| Character             | ASCII value |
| --------------------- | ----------: |
| Null character `'\0'` |           0 |
| Space `' '`           |          32 |
| `'.'`                 |          46 |
| `'0'`                 |          48 |
| `'A'`                 |          65 |
| `'a'`                 |          97 |

**Remember:** The character `'0'` has ASCII value 48. It is different from the integer `0`.

## 7. For Loops

A **loop** repeats a block of code.

A `for` loop is commonly used when the number of repetitions is known.

```cpp
for (int i = 0; i < 20; i++) {
    // Repeated operation
}
```

The three parts inside the parentheses are:

1. **Initialisation:** `int i = 0` runs once before the loop begins.
2. **Condition:** `i < 20` is checked before each repetition.
3. **Update:** `i++` runs after each repetition.

`i++` increases `i` by 1.

In this example, the loop runs with `i` taking the values 0 through 19, for a total of 20 repetitions.

## 8. While Loops

A `while` loop repeats as long as its condition remains true.

```cpp
int j = 0;

while (j != 3) {
    j++;
}
```

Execution:
1. Check whether `j != 3`.
2. If true, execute the loop body.
3. Increase `j` by 1.
4. Check the condition again.

The loop stops when `j` becomes 3.

**Important:** Make sure the loop can eventually reach a condition that is false. Otherwise, you may create an infinite loop.

### `break` and `continue`

- `break` immediately exits the nearest loop.
- `continue` skips the rest of the current repetition and moves to the next repetition.

## 9. Arrays

An **array** stores multiple values of the same data type under one variable name. Each element is accessed using an index.

```cpp
string cars[4];

cars[0] = "car";
cars[1] = "carrr";
cars[2] = "carrrrrr";
```

The array has space for four strings. Its valid indexes are `0`, `1`, `2`, and `3`.

### Initialising an array

```cpp
string cars[] = {
    "car",
    "carrr",
    "carrrr",
    "carrrr"
};
```

The compiler can determine the array size from the number of initial values.

### Changing an element

```cpp
cars[0] = "carr";
```

This replaces the first element.

### Character arrays

A **character array** stores individual characters.

```cpp
char name[10] = {'B', 'e', 'i', 'J', 'i', 'n', 'g'};
char city[10] = "BeiJing";
```

A C-style string stored in a character array ends with a null character, `'\0'`. The string literal form adds this terminator automatically, so the array must have enough space for it.

### Filling an array with `memset`

```cpp
char letters[10];
memset(letters, 'k', sizeof(letters));
```

`memset()` fills a block of memory with a repeated byte value.

- First argument: starting address of the memory.
- Second argument: value to fill with.
- Third argument: number of bytes to fill.

`sizeof(letters)` gives the total size of the array in bytes.

`memset()` is declared in `<cstring>`. It is most straightforward for setting memory to zero or repeating a byte value. For general array initialisation, a loop or standard container is often clearer.

### Finding an array's length

```cpp
int length = sizeof(cars) / sizeof(cars[0]);
```

- `sizeof(cars)` gives the total number of bytes occupied by the array.
- `sizeof(cars[0])` gives the number of bytes occupied by one element.
- Dividing them gives the number of elements.

This method works for a built-in array in the scope where it is an actual array. It does not work the same way after the array has decayed into a pointer.

### Two-dimensional arrays

A **2D array** stores data in rows and columns.

```cpp
string letters[2][4];

letters[0][1] = "hi";
```

Here:
- `2` is the number of rows.
- `4` is the number of columns.
- `letters[0][1]` refers to row 0, column 1.

## 10. Functions and Variable Scope

A **function** is a named block of code that performs a task. Functions help organise a program and avoid repeating code.

### Function with no return value

```cpp
void returnUserName(string userName) {
    // Function body
}
```

- `void` means the function does not return a value.
- `returnUserName` is the function name.
- `string userName` is a parameter.

A **parameter** is a variable listed in the function definition. An **argument** is the actual value supplied when the function is called.

```cpp
returnUserName("theUser101");
```

### Function that returns a Boolean

```cpp
bool isOdd(int value) {
    return (value % 2 != 0);
}
```

- `bool` means the function returns `true` or `false`.
- `%` is the modulus operator. It gives the remainder after division.
- An integer is odd when dividing it by 2 leaves a remainder other than 0.

### Function that returns an integer

```cpp
int squared(int value) {
    return value * value;
}
```

The function returns the square of the supplied number.

### Function that returns a string

```cpp
string first3Letter(string userName) {
    return userName.substr(0, 3);
}
```

This returns up to the first three characters of the supplied string.

### Calling functions and storing results

```cpp
bool oddResult = isOdd(22);
int squareResult = squared(22);
string firstThree = first3Letter("testName");
```

The returned value can be stored in a variable.

### Local variables

A **local variable** is declared inside a function or block. It can only be accessed within its scope.

```cpp
for (int i = 0; i < 2; i++) {
    int localVariable = i;
}
```

`localVariable` exists only inside the loop body.

### Global variables

A **global variable** is declared outside all functions. It can be accessed by functions and blocks after its declaration, subject to normal scope rules.

```cpp
int globalCount = 67;

int main() {
    int result = globalCount + 20;
}
```

Global variables remain available throughout the program's execution. Use them carefully because many parts of a program can change the same value.

## 11. Pointers

A **pointer** is a variable that stores the memory address of another variable.

### Address-of operator `&`

The `&` operator obtains the memory address of a variable.

```cpp
int value = 10;
int *address = &value;
```

- `int *` declares a pointer to an integer.
- `&value` obtains the address of `value`.
- `address` stores that address.

### Dereference operator `*`

The `*` operator accesses the value stored at the address held by a pointer. This is called **dereferencing**.

```cpp
int storedValue = *address;
```

If `address` points to `value`, then `*address` accesses the value of `value`.

### Changing a variable through a pointer

```cpp
void changeValue(int *p) {
    *p = 32;
}

int main() {
    int number = 0;
    changeValue(&number);
}
```

The function receives the address of `number`. By changing `*p`, it changes the original variable.

### Pointer type conversion

```cpp
int value = 100;
int *pointerInt = &value;

char *pointerChar =
    reinterpret_cast<char *>(pointerInt);
```

`reinterpret_cast` performs a low-level conversion between pointer types. It changes how the pointer is interpreted by the compiler. It does not convert the integer value 100 into a character.

Use this kind of conversion carefully. Reading memory through a different pointer type can involve alignment and type-access rules.

### Function pointers

A **function pointer** stores the address of a function.

```cpp
int squared(int value) {
    return value * value;
}

int (*function)(int) = squared;
int result = function(3);
```

Read `int (*function)(int)` as: `function` is a pointer to a function that takes an `int` and returns an `int`.

### Dynamic memory allocation

**Dynamic memory allocation** means requesting memory while the program is running. It is useful when the required array size is only known during execution.

```cpp
int n = 33;
int *array = new int[n];

array[0] = 67;

delete[] array;
```

| Syntax | Meaning |
|---|---|
| `new int[n]` | Dynamically creates an array of `n` integers. |
| `delete[] array` | Releases the memory allocated for that array. |

**Important:** Every dynamically allocated array should eventually be released with `delete[]`. Failing to release memory can cause a **memory leak**.

After deleting the array, do not use the pointer to access the released memory.

### Array of pointers

An **array of pointers** is an array in which each element is itself a pointer.

```cpp
int *pointerArray[3];
pointerArray[0] = new int[3];
```

Here, `pointerArray` contains three pointer elements. The first pointer is assigned the address of a dynamically allocated integer array.

The allocated memory must be released:

```cpp
delete[] pointerArray[0];
```

### Dynamic 2D array using pointers

```cpp
int **dynamicArray;
dynamicArray = new int*[4];

for (int i = 0; i < 4; i++) {
    dynamicArray[i] = new int[3];
}
```

This creates:
- An outer array containing 4 pointers.
- Four separate inner arrays, each containing 3 integers.

To release all the memory:

```cpp
for (int i = 0; i < 4; i++) {
    delete[] dynamicArray[i];
}

delete[] dynamicArray;
```

Delete each inner array first, then delete the outer array.

### Pointers to structures

```cpp
struct Person {
    char name[20];
    int votes;
    int position;
};

Person person1;
Person *p = &person1;

p->votes = 50;
```

The arrow operator `->` accesses a structure member through a pointer.

The expression `p->votes` is equivalent to `(*p).votes`.

## 12. Structures

A **structure**, declared with `struct`, groups multiple variables that may have different data types under one type name.

```cpp
struct Person {
    char name[20];
    int votes;
    int position;
    int arrival;
    int working;
    int birthday;
};
```

Create a structure variable:

```cpp
Person person1;
person1.votes = 50;
```

Use the dot operator `.` to access a member through a normal structure variable.

Use the arrow operator `->` to access a member through a pointer to a structure.

## 13. Vectors

A **vector** is a dynamic array provided by the C++ Standard Library. Unlike a built-in array, a vector can grow or shrink while the program runs.

Include the `<vector>` header:

```cpp
#include <vector>
```

### Creating a vector and adding elements

```cpp
vector<string> names;

names.push_back("hi3");
names.push_back("hi2");
names.push_back("hi1");
```

`push_back()` adds a new element to the end of the vector.

### Sorting a vector

```cpp
sort(names.begin(), names.end());
```

- `begin()` returns an iterator to the first element.
- `end()` returns an iterator to the position just after the last element.
- `sort()` sorts the elements in ascending order by default.

### Removing the last element

```cpp
names.pop_back();
```

`pop_back()` removes the last element. The vector should not be empty when this is called.

### Getting the vector size

```cpp
int vectorSize = names.size();
```

`size()` returns the number of elements currently stored.

### Accessing vector elements

```cpp
for (int i = 0; i < names.size(); i++) {
    string currentName = names[i];
}
```

Like arrays, vector indexes start at 0.

### Finding the minimum and maximum

```cpp
if (!names.empty()) {
    string minimum = *min_element(names.begin(), names.end());
    string maximum = *max_element(names.begin(), names.end());
}
```

- `min_element()` returns an iterator pointing to the smallest element.
- `max_element()` returns an iterator pointing to the largest element.
- `*` dereferences the iterator to obtain the element itself.
- `empty()` checks whether the vector contains zero elements.
- `!` means NOT, so `!names.empty()` means the vector is not empty.

For strings, the ordering is lexicographical, based on character ordering.

## 14. File Manipulation

C++ uses **file streams** to read from and write to files. The `<fstream>` header provides the main file-stream types.

| Type | Purpose |
|---|---|
| `ofstream` | Output file stream. Used to write to files. |
| `ifstream` | Input file stream. Used to read from files. |
| `fstream` | File stream that can support both reading and writing. |

### Writing to a text file

```cpp
ofstream file("GFG.txt");

if (file.is_open()) {
    file << "Welcome to GeeksforGeeks.";
    file.close();
}
```

- `ofstream` creates an output file stream.
- The filename specifies which file to open.
- `is_open()` checks whether the file was opened successfully.
- `<<` writes data into the file.
- `close()` closes the file.

Opening an existing file with a normal `ofstream` generally replaces its previous contents.

### Reading a text file

```cpp
ifstream file("tutorial.txt");
string line;

if (file.is_open()) {
    while (getline(file, line)) {
        // Process the current line
    }

    file.close();
}
```

`getline(file, line)` reads one complete line from the file and stores it in `line`.

The loop continues until there are no more lines to read.

### Appending to a file

**Appending** means adding new content to the end of an existing file while preserving its previous contents.

```cpp
ofstream file("GFG.txt", ios::app);

if (file.is_open()) {
    file << endl << "new line" << endl;
    file.close();
}
```

`ios::app` opens the file in append mode. New output is written at the end.

### Binary files

A **text file** stores data in a human-readable text representation. A **binary file** stores data as bytes, using the in-memory representation written by the program.

Binary files are useful for storing data in a compact form or preserving particular byte representations.

#### Writing binary data

```cpp
int input = 33;

ofstream fout("data.bin", ios::binary);

if (fout.is_open()) {
    fout.write(
        reinterpret_cast<char *>(&input),
        sizeof(input)
    );

    fout.close();
}
```

Understand each part:

- `ios::binary` opens the file in binary mode.
- `&input` obtains the memory address of the integer.
- `reinterpret_cast<char *>` treats that address as a pointer to bytes (`char`).
- `sizeof(input)` gives the number of bytes occupied by the integer.
- `write()` writes the specified number of bytes to the file.

The file receives the bytes representing the integer. It does not receive the readable characters `"33"`.

#### Reading binary data

```cpp
int output = 0;

ifstream fin("data.bin", ios::binary);

if (fin.is_open()) {
    if (fin.read(
            reinterpret_cast<char *>(&output),
            sizeof(output)
        )) {
        // Binary data was successfully read
    }

    fin.close();
}
```

- `read()` reads a specified number of bytes from the file.
- The bytes are placed into the memory occupied by `output`.
- The `if` checks whether the read operation succeeded.

**Important:** This simple example writes and reads an integer using the same program environment. Binary formats can depend on details such as data type size, byte order, and representation. For portable file formats, define the format explicitly.

## 15. Stringstream

A **stringstream** allows you to treat a string like an input or output stream. It is useful for extracting values from a string or building a string from different values.

Include `<sstream>`.

### Extracting several values from a string

```cpp
string text = "18 3.14 Hello";
stringstream ss(text);

int age;
double pi;
string word;

ss >> age >> pi >> word;
```

The stream extracts values in order:
- `age` receives `18`.
- `pi` receives `3.14`.
- `word` receives `"Hello"`.

The extraction operator `>>` reads each value and moves past the whitespace separating them.

### Splitting a string using a delimiter

A **delimiter** is a character used to separate pieces of data.

```cpp
string sentence = "Apple,Banana,Orange,Grape";
istringstream iss(sentence);

string fruit;

while (getline(iss, fruit, ',')) {
    // Process each fruit
}
```

The third argument `','` tells `getline()` to stop reading at each comma.

The loop extracts:
1. `Apple`
2. `Banana`
3. `Orange`
4. `Grape`

### Using `continue` and `break`

```cpp
while (getline(iss, fruit, ',')) {
    if (fruit == "Apple") {
        continue;
    }

    if (fruit == "Banana") {
        break;
    }
}
```

- When `fruit` is `"Apple"`, `continue` skips the remaining statements in that iteration.
- When `fruit` is `"Banana"`, `break` exits the loop completely.

## 16. Algorithms

An **algorithm** is a sequence of steps used to solve a problem. The reference code demonstrates Bubble Sort and Binary Search.

### Bubble Sort

**Bubble Sort** sorts an array by repeatedly comparing adjacent elements and swapping them if they are in the wrong order.

```cpp
int numbers[5] = {8, 4, 7, 9, 3};
int size = sizeof(numbers) / sizeof(numbers[0]);

for (int i = 0; i < size - 1; i++) {
    for (int j = 0; j < size - 1 - i; j++) {
        if (numbers[j] > numbers[j + 1]) {
            int temp = numbers[j];
            numbers[j] = numbers[j + 1];
            numbers[j + 1] = temp;
        }
    }
}
```

#### How it works

1. The outer loop controls how many passes are made.
2. The inner loop compares neighbouring elements.
3. If the left element is larger than the right element, they are swapped.
4. After each pass, the largest unsorted element has moved to its correct position at the end.
5. The inner loop becomes shorter because the final positions are already sorted.

The `temp` variable temporarily stores one value so that the two values can be swapped without losing either one.

For the example array, the final result is:

```text
3, 4, 7, 8, 9
```

Bubble Sort has \(O(n^2)\) time complexity in its usual implementation.

### Binary Search

**Binary Search** finds a target value in a sorted array by repeatedly checking the middle element and discarding half of the remaining search range.

**Requirement:** The array must already be sorted.

```cpp
int low = 0;
int high = 4;
int key = 8;

while (low <= high) {
    int middle = (low + high) / 2;

    if (key == numbers[middle]) {
        // Target found at index middle
        break;
    }
    else if (key < numbers[middle]) {
        high = middle - 1;
    }
    else {
        low = middle + 1;
    }
}
```

#### Meaning of the variables

| Variable | Explanation |
|---|---|
| `low` | The lowest index currently being searched. |
| `high` | The highest index currently being searched. |
| `middle` | The middle index of the current search range. |
| `key` | The value that the algorithm is trying to find. |

#### How it works

1. Calculate the middle index.
2. Compare the middle element with the target.
3. If they are equal, the target has been found.
4. If the target is smaller, search the left half by updating `high`.
5. If the target is larger, search the right half by updating `low`.
6. Continue until the target is found or `low > high`.

Binary Search has \(O(\log n)\) time complexity.

**Exam reminder:** Keep track of indexes carefully. If an array contains 5 elements, its indexes are 0 to 4.

---

## 17. Quick Vocabulary Reference

| Word | Meaning |
|---|---|
| Variable | A named location used to store a value. |
| Data type | Defines the kind of data a variable can hold. |
| Assignment | Giving a value to a variable. |
| Condition | An expression evaluated as true or false. |
| Iteration | One repetition of a loop. |
| Index | The position of an element in an array or vector. |
| Element | One individual value stored in an array or vector. |
| Function | A named block of code that performs a task. |
| Parameter | A variable listed in a function definition. |
| Argument | A value passed into a function call. |
| Return value | The value sent back by a function. |
| Scope | The part of a program where a name can be accessed. |
| Global variable | A variable declared outside functions. |
| Local variable | A variable declared inside a function or block. |
| Address | The location of data in memory. |
| Pointer | A variable that stores a memory address. |
| Dereference | Access the value stored at the address held by a pointer. |
| Dynamic memory | Memory requested while the program is running. |
| Memory leak | Dynamically allocated memory that is no longer needed but has not been released. |
| Structure | A user-defined type that groups related variables. |
| Vector | A resizable array from the C++ Standard Library. |
| Iterator | An object used to refer to an element or position in a container. |
| File stream | A stream used to read from or write to a file. |
| Append | Add new data to the end of a file. |
| Binary file | A file containing data stored as bytes. |
| Stringstream | A stream that reads from or writes to a string. |
| Delimiter | A character that separates pieces of data. |
| Algorithm | A defined sequence of steps for solving a problem. |
| Sorting | Arranging data in a particular order. |
| Searching | Finding a target value in a collection of data. |

## 18. Header Files Used in the Reference

A **header file** provides declarations for library features used by a program.

| Header | Main use in this reference |
|---|---|
| `<iostream>` | Console input and output using `cin` and `cout`. |
| `<fstream>` | Reading and writing files. |
| `<vector>` | Using vectors. |
| `<string>` | Using the `string` type. |
| `<cstring>` | C-style memory and string functions such as `memset()`. |
| `<algorithm>` | Algorithms such as `sort()`, `min_element()`, and `max_element()`. |
| `<sstream>` | String streams such as `stringstream` and `istringstream`. |

Example:

```cpp
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;
```

`using namespace std;` allows standard-library names such as `cout`, `string`, and `vector` to be written without the `std::` prefix. In larger projects, writing `std::cout` and `std::string` explicitly can help avoid naming conflicts.

---

## 19. Important Things to Check Before an Exam

- [ ] Know the difference between `=` and `==`.
- [ ] Remember that array and string indexes start at 0.
- [ ] Know when to use `for` loops and `while` loops.
- [ ] Understand the difference between `break` and `continue`.
- [ ] Know how to define, call, and return values from functions.
- [ ] Understand local and global variable scope.
- [ ] Understand the difference between a pointer and the value it points to.
- [ ] Know the difference between `&` (address-of) and `*` (dereference, or pointer declaration depending on context).
- [ ] Release dynamically allocated arrays using `delete[]`.
- [ ] Know how to access structure members using `.` and `->`.
- [ ] Know common vector operations such as `push_back()`, `pop_back()`, `size()`, and `sort()`.
- [ ] Understand the difference between `ofstream` and `ifstream`.
- [ ] Understand the purpose of `ios::app` and `ios::binary`.
- [ ] Know how `getline()` works with a delimiter.
- [ ] Remember that Binary Search requires sorted data.
