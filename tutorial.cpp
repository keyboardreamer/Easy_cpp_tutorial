
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cstring>
#include <algorithm>
#include <sstream>

using namespace std;

// ==========================================
// Concept 9: Functions
// ==========================================

void returnUserName(string userName)
{
    // Function with no return value
}

bool isOdd(int Value)
{
    return (Value % 2 != 0);
}

int Squared(int Value)
{
    return Value * Value;
}

string First3Letter(string userName)
{
    return userName.substr(0, 3);
}

// Global Variable
int globalCount = 67;

// ==========================================
// Concept 10: Pointers
// ==========================================

void changeValue(int *p)
{
    *p = 32;
}

// ==========================================
// Concept 17: Structure
// ==========================================

struct person
{
    char name[20];
    int votes;
    int position;
    int arrival;
    int working;
    int birthday;
};

// ==========================================
// Main Function
// ==========================================

int main()
{
    // ======================================
    // Concept 1: Output
    // ======================================

    // cout << "Hello World" << endl;

    // ======================================
    // Concept 2: Data Types and Variables
    // ======================================

    int newVariable = 20;
    double decimalValue = 3.14;
    char character = 'A';
    string newVariable2 = "hello123";
    bool status = true;

    newVariable = 21;
    newVariable = 60 * 5;

    newVariable = newVariable + 1;
    newVariable += 1;

    newVariable2 = "no hello";

    // ======================================
    // Concept 3: Input
    // ======================================

    int inputVal = 0;

    // cin >> inputVal;

    // ======================================
    // Concept 4: If-Else and Comparisons
    // ======================================

    int test = 67;

    if (test == 67)
    {
        // Condition 1
    }
    else if (test == 68)
    {
        // Condition 2
    }
    else if (test == 69)
    {
        // Condition 3
    }
    else if (test == 70)
    {
        // Condition 4
    }
    else
    {
        // Default condition
    }

    // ======================================
    // Concept 5: Strings
    // ======================================

    string testString = "banana";
    string tempString = "";

    // Concatenation
    // testString = testString + " yes";

    // Length
    int stringLength = testString.length();

    // Access character
    char selectedChar = testString[3];

    // Substring
    string substring = testString.substr(2, 4);

    // ======================================
    // Concept 6: Characters and ASCII
    // ======================================

    char incChar = 'A';

    // ASCII to Character
    char asciiChar = char(65);

    // Character to ASCII
    int asciiValue = int('A');

    // Increment character
    ++incChar;

    // and for your information
    //'0/' has ascii of 0, 'space' has ascii of 32, '.' has ascii of 46,  '0' has ascii of 48, 'A' has ascii of 65, 'a' has ascii of 97

    // ======================================
    // Concept 7: For Loop
    // ======================================

    for (int i = 0; i < 20; i++)
    {
        // Repeated operation
    }

    // ======================================
    // Concept 8: While Loop
    // ======================================

    int j = 0;

    while (j != 3)
    {
        j++;
    }

    // ======================================
    // Concept 9: Arrays
    // ======================================

    string cars[4];

    cars[0] = "car";
    cars[1] = "carrr";
    cars[2] = "carrrrrr";

    string car_in_another_way[] =
        {
            "car",
            "carrr",
            "carrrr",
            "carrrr"};

    // Character Arrays
    char charA[10] = {'B', 'e', 'i', 'J', 'i', 'n', 'g'};
    char charB[10] = "BeiJing";
    char charC[10] = {"BeiJing"};

    // Change Array Value
    cars[0] = "carr";

    // Fill array with a specific character
    memset(charA, 'k', sizeof(charA));

    // Calculate Array Length
    int arrayLength = sizeof(cars) / sizeof(cars[0]);

    // 2D Array
    string letters[2][4];

    letters[0][1] = "hi";

    // ======================================
    // Concept 10: Functions and Variables
    // ======================================

    bool oddResult = isOdd(22);

    int squareResult = Squared(22);

    string firstThree = First3Letter("testName");

    returnUserName("theUser101");

    // Local Variable
    for (int i = 0; i < 2; i++)
    {
        int localVariable = i;
    }

    // Global Variable
    int globalResult = globalCount + 20;

    // ======================================
    // Concept 10: Pointers
    // ======================================

    int storeVal = 10;

    // Store memory address
    int *Address = &storeVal;

    // Dereference pointer
    int storedValue = *Address;

    // Change variable through pointer
    int p = 0;

    changeValue(&p);

    // Pointer Type Conversion
    int pointValue = 100;

    int *pointerInt = &pointValue;

    char *pointerChar =
        reinterpret_cast<char *>(pointerInt);

    // Function Pointer
    int (*squared)(int) = Squared;
    int functionResult = squared(3);

    // Dynamic memory allocation
    // for cases where you have to create an array with N (unknown varaible) elements
    int N = 33;
    int *NArray = new int[N];
    NArray[0] = 67;
    delete[] NArray;

    // Array of pointers
    // To create an array of pointers, you can just simply declare;
    // and yes, you can create multiple *NArray within this large pointer array
    int *PointerArray[3];
    PointerArray[0] = new int[3];

    // To create an dynamic 2d array, you have to declare
    int **dynamicArr;
    dynamicArr = new int *[4];
    for (int i = 0; i < 4; i++)
    {
        dynamicArr[i] = new int[3];
    }

    // You can declare an new structure like that
    person newStructPointer;
    newStructPointer.votes = 50;

    person *pmy = &newStructPointer;
    // cout << pmy->votes;

    // ======================================
    // Concept 11: Vector
    // ======================================

    vector<string> namelist;

    namelist.push_back("hi3");
    namelist.push_back("hi2");
    namelist.push_back("hi1");

    // Sort Vector
    sort(namelist.begin(), namelist.end());

    // Remove Last Element
    namelist.pop_back();

    // Vector Size
    int vectorSize = namelist.size();

    // Access Vector Elements
    for (int i = 0; i < namelist.size(); i++)
    {
        string currentName = namelist[i];
    }

    // Minimum and Maximum
    if (!namelist.empty())
    {
        string minimum = *min_element(
            namelist.begin(),
            namelist.end());

        string maximum = *max_element(
            namelist.begin(),
            namelist.end());
    }

    // ======================================
    // Concept 12: File Manipulation
    // ======================================

    // Writing a File
    ofstream file("GFG.txt");

    if (file.is_open())
    {
        file << "Welcome to GeeksforGeeks.";
        file.close();
    }

    // Reading a File
    ifstream fileread("tutorial.txt");

    string fileline;

    if (fileread.is_open())
    {
        while (getline(fileread, fileline))
        {
            // Process each line
        }

        fileread.close();
    }

    // Appending a File
    file.open("GFG.txt", ios::app);

    if (file.is_open())
    {
        file << endl
             << "new line" << endl;
        file.close();
    }

    // Writing a Binary File
    int binary_inp = 33;

    ofstream fout("data.bin", ios::binary);

    if (fout.is_open())
    {
        fout.write(
            reinterpret_cast<char *>(&binary_inp),
            sizeof(binary_inp));

        fout.close();
    }

    // Reading a Binary File
    int binary_out = 0;

    ifstream fin("data.bin", ios::binary);

    if (fin.is_open())
    {
        if (fin.read(
                reinterpret_cast<char *>(&binary_out),
                sizeof(binary_out)))
        {
            // Binary data successfully read
        }

        fin.close();
    }

    // ======================================
    // Concept 13: Stringstream
    // ======================================

    string text = "18 3.14 Hello";

    stringstream ss(text);

    int age;
    double pi;
    string word;

    ss >> age >> pi >> word;

    // Split String by Comma
    string exampleSentence =
        "Apple,Banana,Orange,Grape";

    istringstream iss(exampleSentence);

    string fruit;

    while (getline(iss, fruit, ','))
    {
        // Process each fruit

        // to exit the current iteration, use "continue"
        if (fruit == "Apple")
        {
            continue;
        }

        // to escape from a while loop, use "break"
        if (fruit == "Banana")
        {
            break;
        }
    }

    // ======================================
    // Concept 14: Algorithms
    // ======================================

    // bubble sort
    int sortArr[5] = {8, 4, 7, 9, 3};
    int size = sizeof(sortArr) / sizeof(sortArr[0]);

    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {

            if (sortArr[j] > sortArr[j + 1])
            {
                int tmp = sortArr[j];
                sortArr[j] = sortArr[j + 1];
                sortArr[j + 1] = tmp;
            }
        }
    }

    // binary search
    int low = 0;
    int high = 4;
    int key = 8;

    while (low <= high)
    {

        int middle = (low + high) / 2;

        if (key == sortArr[middle])
        {
            return middle;
        }

        else if (key < sortArr[middle])
        {
            high = middle - 1;
        }

        else
        {
            low = middle + 1;
        }
    }

    return 0;
}
