#ifndef MYSTRING_H
#define MYSTRING_H

#include <iostream>
#include <cstring>

class MyString
{
public:
    MyString() : _data(nullptr){} //无参构造
    MyString(const char* str); //有参构造
    MyString(const MyString& other); //拷贝构造
    MyString& operator=(const MyString& other); //拷贝运算符重载
    MyString(MyString&& other); //移动构造
    MyString& operator=(MyString&& other); //移动运算符重载
    MyString& operator+(MyString& other);
    bool operator == (const MyString& other);
    friend std::ostream & operator << (std::ostream & out, const MyString& other); //输出运算符重载，双参数
private:
    char* _data;
};

#endif
