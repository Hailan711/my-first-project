/* #include <iostream>
using namespace std;
class depet{
    private:
    int id;
    int mark;
    public:
    depet(int n , int m)
    {
        id = n ;
        mark = m ;
    }
    void add (depet op1 , depet op2){
        cout << op1.mark + op2.mark  <<endl;
        cout << op1.id + op2.id  <<endl;
    }
};
int main(){
depet op1 (1,30);
depet op2 (2,40);
op1.add (op1 , op2);

} */

///////////////////////////////////////////////////////////////////////////////
//    خوارزميه ترتيب المصفوفه بطريقه الاختيار
/* #include<iostream>
using namespace std ;
int main(){
    int size = 8 ;
    int array[size] = {11 ,4 ,8 ,9 ,7 ,1 ,88 ,45};

    int start , minval, minind;

    for (start  = 0; start < (size - 1 ) ; start++)
    {
        minind = start ;
        minval = array[minind];
        for (int i = start + 1 ; i < size ; i++)
        {
            if (array[i] < minval)
            {
                minval = array[i];
                minind = i ;
            }
            
        }
        array[minind] = array [start];
        array[start]= minval ;
    
    }
    for (int i = 0; i < size; i++)
    {
        cout << array [i] << " ";
    }
    
} */
///////////////////////////////////////////////////////////////
/* #include<iostream>
using namespace std ;
int main(){
int shif=5; 
int shif1=5; 
    int array[15]= {1,2,3,4,6,7,8,9,10,11,12,13,14};
    int add = 5;
    for (int i = 0; i <add; i++)
    { 
        if (add < array[i])
        {
            
            shif = array[i]  ;
            array[i]= add; 
        for (int s = i+1 ; s <= 15 ;s++ )
        {    
            shif1 = array[s];
            array[s] = shif  ;
            s++;
            shif = array[s];
            array[s]=shif1;
        }
    }
            
    }
    for (int c = 0; c < 15; c++)
       {
        cout<<array[c] <<" ";
       }return 0;
} */

/* #include <iostream>
using namespace std;
class bank{
    private:
    double balance;

    public:
    void getBalance (double);
    double disBalance ();
};
void bank::getBalance (double m){
 balance = m ;
}
double bank::disBalance(){
     return balance;
}
int main (){
    bank g;
    int value ;
    cout << "Inter the value";
    cin >> value ;
    g.getBalance(value);
    cout << g.disBalance();
} */

#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* next;
};

class list {
    node* head;
public:
    list() {
        head = NULL;
    }

    bool isEmpty() {
        return (head == NULL);
    }

    void insert(int val) {
        node* newnode = new node(); // تخصيص ذاكرة
        newnode->data = val;
        newnode->next = head; // يوضع العنصر في بداية القائمة
        head = newnode;
    }

    void display() {
        node* temp = head; // متغير محلي لضمان عدم ضياع الرأس
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    int count() {
        int counter = 0; // تصفير العداد
        node* temp = head;
        while (temp != NULL) {
            counter++;
            temp = temp->next;
        }
        return counter;
    }

    bool search(int key) {
        node* temp = head;
        while (temp != NULL) {
            if (temp->data == key) {
                return true;
            }
            temp = temp->next;
        }
        return false;
    }
};

int main() {
    int val;
    list test; // تم تصحيح طريقة التعريف هنا

    if (test.isEmpty()) {
        cout << "The list is currently empty\n";
    }

    for (int i = 0; i < 4; i++) {
        cout << "Enter value to add: ";
        cin >> val;
        test.insert(val);
        cout << "Nodes count: " << test.count() << " | Current List: ";
        test.display();
    }

    cout << "\nEnter value to search for: ";
    cin >> val;
    if (test.search(val)) {
        cout << "Yes, I found it!" << endl;
    } else {
        cout << "Sorry, not found." << endl;
    }

    return 0;
}