#include "SimpleList.h"
#include <iostream>

template<class T>
SimpleList<T>::SimpleList(){
    numElements = 0;
    elements = new T[CAPACITY];
}

template<class T>
SimpleList<T>::~SimpleList(){
    delete elements[];
}

template<class T>
T SimpleList<T>::at(int index) const{
    if(index > 10) { throw InvalidIndexException }

    return elements[index];
}

template<class T>
bool SimpleList<T>::empty() const{
    if (numElements == 0){
        return true;
    }
    else{
        return false;
    }
}

template<class T>
T SimpleList<T>::first() const{
    if (numElements == 0){
        throw EmptyListException;
    }
    return elements[0];
}

template<class T>
T SimpleList<T>::last() const{
    if (numElements == 0){
        throw EmptyListException;
    }
    return elements[10];
}

template<class T>
int SimpleList<T>::getNumElements() const{
    return numElements;
}

template<class T>
void SimpleList<T>::insert(T item){
    if (numElements == CAPACITY){
        throw FullListException;
    }
    
}