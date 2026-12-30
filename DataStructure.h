#include <iostream>
using namespace std;
#pragma once

////////////////////////////////////////////////////////////////////////////////////////
//
//    GENERALIZED DATA STRUCTURE LIBRARY - CLASS OVERVIEW          
//
//    ________________________________________
//    |      CLASS       |   NODE STRUCTURE  |
//    |__________________|___________________|
//    | SinglyLLL        | Snode<T>          |
//    | SinglyCLL        | Snode<T>          |
//    | DoublyLLL        | Dnode<T>          |
//    | DoublyCLL        | Dnode<T>          |
//    | Stack            | Snode<T>          |
//    | Queue            | Snode<T>          |
//    |__________________|___________________|
//
////////////////////////////////////////////////////////////////////////////////////////

// Node structure for singly linked lists
template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;

};

// Node structure for doubly linked lists
template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;

};


// Singly Linear Linked List
template <class T>
class SinglyLLL
{
    public:
        int count;
        struct Snode<T> * first;

        SinglyLLL();
       
        void Display();
        int Count();
        void InsertFirst(T no);
        void InsertLast(T no);
        void InsertAtPos(T no,int pos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int pos);
};


// Singly Circular Linked List
template <class T>
class SinglyCLL
{
    public:

    int count;
    struct Snode<T> * first;
    struct Snode<T> * last;

    SinglyCLL();                                       

    void Display();
    int Count();
    void InsertFirst(T no);
    void InsertLast(T no);
    void InsertAtPos(T no , int pos);
    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int pos);

};

// Doubly Linear Linked List
template <class T>
class DoublyLLL
{
    public:
        int count;
        struct Dnode<T> *first;

        DoublyLLL();
        
        void Display();
        int Count();
        void InsertFirst(T no);
        void InsertLast(T no);
        void InsertAtPos(T no, int Pos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int Pos);
        
};

// Doubly Circular Linked List
template <class T>
class DoublyCLL
{
    public:

    int count;
    struct Dnode<T> * first;
    struct Dnode<T> * last;

    DoublyCLL();                                       

    void Display();
    int Count();
    void InsertFirst(T no);
    void InsertLast(T no);
    void InsertAtPos(T no , int Pos);
    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int Pos);

};

// Stack
template <class T>
class Stack
{
    public:
    
    int count;
    struct Snode<T>  * first;

    Stack();

    void push(T no);
    T pop();
    void Display();
    int Count();

};

// Queue
template <class T>
class Queue
{
    public:

        int count;
        struct Snode<T> *first;

        Queue();

        void enqueue(T no);

        T dequeue();

        void Display();

        int Count();

};

// Include template function implementations
#include"DataStructure.tpp"