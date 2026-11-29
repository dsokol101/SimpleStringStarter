// Lab on Special Member Functions
#ifndef SIMPLESTRING_H
#define SIMPLESTRING_H
#include <iostream> // for std::cout

class SimpleString
{
private:
    char *data;

public:
    // Constructor
    SimpleString(const char *str = "");

    // Copy constructor
    SimpleString(const SimpleString &other);

    // Copy assignment operator
    SimpleString &operator=(const SimpleString &other);

    // Destructor
    ~SimpleString();
    // overload operator[]
    char &operator[](size_t index);
    
    // overload operator<<
    friend std::ostream &operator<<(std::ostream &os, const SimpleString &s);

    // this is for testing 
    const char *c_str() const
    {
        return data;
    }
};

#endif