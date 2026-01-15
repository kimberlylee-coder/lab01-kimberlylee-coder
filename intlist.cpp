// intlist.cpp
// Implements class IntList
// Kimberly Lee, 1-15-26

#include "intlist.h"

#include <iostream>
using std::cout;

// copy constructor
IntList::IntList(const IntList& source) {
head=nullptr;
tail=nullptr;
    //IMPLEMENT THIS
    Node* curr=source.head;
    while(curr!=nullptr){
        push_back(curr->info);
        curr=curr->next;
    }
}

// destructor deletes all nodes
IntList::~IntList() {
    Node* curr=head;
    while(curr!=nullptr){
        Node* temp=curr;
        curr=curr->next;
        delete temp;
    }
    //IMPLEMENT THIS
}


// return sum of values in list
int IntList::sum() const {
    Node* curr=head;
    int sum=0;
    while(curr!=nullptr){
        sum+=curr->info;
        curr=curr->next;
    }

    return sum; // REPLACE THIS NON-SOLUTION
}

// returns true if value is in the list; false if not
bool IntList::contains(int value) const {
    Node* curr=head;
    while(curr!=nullptr){
        if(curr->info==value){
            return true;
        }
        curr=curr->next;
    }
    return false; // REPLACE THIS NON-SOLUTION
}

// returns maximum value in list, or 0 if empty list
int IntList::max() const {
    Node* curr=head;
    int max=0;
    while(curr!=nullptr){
        if(curr->info>max){
            max=curr->info;
        }
        curr=curr->next;
    }
    return max; // REPLACE THIS NON-SOLUTION
}

// returns average (arithmetic mean) of all values, or
// 0 if list is empty
double IntList::average() const {
    double average=0.0;
    double count=0.0;
    Node* curr=head;

    while(curr!=nullptr){
        average+=curr->info;
        count++;
        curr=curr->next;
    }
    if(count==0.0){
        return 0.0;
    }
    return average/count; // REPLACE THIS NON-SOLUTION
}

// inserts value as new node at beginning of list
void IntList::push_front(int value) {

    Node* newNode=new Node;
    newNode->info=value;
    newNode->next=head;
    head=newNode;

    if(tail==nullptr){
        tail=newNode;
    }
    // IMPLEMENT
}

// append value at end of list
void IntList::push_back(int value) {
    // Node* curr=head;
    Node* newNode=new Node;
    newNode->info=value;
    newNode->next=nullptr;
    if(tail==nullptr){
        head=newNode;
        tail=newNode;
    }
    else{
    tail->next=newNode;
    tail=newNode;
    }
    
  
    // IMPLEMENT
 
}

// return count of values
int IntList::count() const {
   //IMPLEMENT THIS
   Node* curr=head;
   int count=0;
   while(curr!=nullptr){
    count++;
    curr=curr->next;
   }
   return count;
}


//Assignment operator should copy the list from the source
//to this list, deleting/replacing any existing nodes
IntList& IntList::operator=(const IntList& source){
    //IMPLEMENT
    if(this==&source){
        return *this;
    }
    Node* curr=head;
    while(curr!=nullptr){
        Node* todel=curr;
        curr=curr->next;
        delete todel;
    }
    head=nullptr;
    tail=nullptr;

    Node* sourceCurr=source.head;
    while(sourceCurr!=nullptr){
        push_back(sourceCurr->info);
        sourceCurr=sourceCurr->next;
    }
    return *this;

}

// constructor sets up empty list
IntList::IntList(){ 
    head=nullptr;
    tail=nullptr;
    //IMPLEMENT THIS 
}


// DO NOT CHANGE ANYTHING BELOW (READ IT THOUGH)

// print values enclose in [], separated by spaces
void IntList::print() const {
    Node *n = head;
    cout << '[';
    while (n) {
        cout << n->info;
        if (n->next)
            cout << " ";
        n = n->next;
    }
    cout << ']';
}

