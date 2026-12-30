//////////////////////////////////////////////////////////////////////////////////////////////
//
//            * Data Structure Library - Function Overview*
//   _______________________________________________________________ 
//   |     CLASS       |                FUNCTIONS                  | 
//   |_________________|___________________________________________|
//   | SinglyLLL       |   InsertFirst, InsertLast, InsertAtPos    |  
//   |                 |   DeleteFirst, DeleteLast, DeleteAtPos    |   
//   |                 |   Display, Count                          | 
//   |_________________|___________________________________________| 
//   | SinglyCLL       |   InsertFirst, InsertLast, InsertAtPos    |
//   |                 |   DeleteFirst, DeleteLast, DeleteAtPos    |
//   |                 |   Display, Count                          |
//   |_________________|___________________________________________| 
//   | DoublyLLL       |   InsertFirst, InsertLast, InsertAtPos    |       
//   |                 |   DeleteFirst, DeleteLast, DeleteAtPos    |
//   |                 |   Display, Count                          |
//   |_________________|___________________________________________|
//   | DoublyCLL       |   InsertFirst, InsertLast, InsertAtPos    |
//   |                 |   DeleteFirst, DeleteLast, DeleteAtPos    |
//   |                 |   Display, Count                          | 
//   |_________________|___________________________________________|
//   | Stack           |   Push, Pop, Display, Count               | 
//   |_________________|___________________________________________|
//   | Queue           |   Enqueue, Dequeue, Display, Count        | 
//   |_________________|___________________________________________|
//
///////////////////////////////////////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////////////////////////////////////
// 1. Singly Linear Linked List (SinglyLLL)
///////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
SinglyLLL<T> :: SinglyLLL()
{
    cout<<" Object of Singly Linear Linked List gets created successfully"<<endl;
    count = 0;
    first = NULL;
}

///////////////////////////////////////////////////
//   
//    Function Name : Display
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to Display they Linked List
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void SinglyLLL<T> :: Display()
{
    struct Snode<T> *temp = NULL;
        
    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp -> data<<" | -> ";
        temp = temp -> next;
    }

    cout<<"NULL"<<endl;
}

///////////////////////////////////////////////////
//   
//    Function Name : Count
//    Input :         Data of node
//    Output :        count of nodes
//    Description :   Used to Count they node in Linked List
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
int SinglyLLL<T> :: Count()
{
    return count;
} 

/////////////////////////////////////////////////////
//   Function Name :  InsertFirst
//   Input :          Data of node
//   Output:          Nothing
//   Description:     Used to insert node at first position
//   Author:          Vedika Sudhakar Padwal
//   Date :           30/12/2026
/////////////////////////////////////////////////////
template <class T>
void SinglyLLL<T> :: InsertFirst(T no)
{
    struct Snode<T> * newn = NULL;

    newn = new Snode<T>;

    newn -> next = NULL;
    newn -> data = no;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn -> next = first;
        first = newn;
    }

    count++;
}

///////////////////////////////////////////////////
//   
//    Function Name : InsertLast
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to Insert they new node at last position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void SinglyLLL<T> :: InsertLast(T no)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    newn = new Snode<T>;

    newn -> next = NULL;
    newn -> data = no;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
        
    }

    count++;

}

///////////////////////////////////////////////////
//   
//    Function Name : InsertAtPos
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to insert they new node at any position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void SinglyLLL<T> :: InsertAtPos(T no,int pos)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;
    int i = 0;
        
    if((pos <1)  || (pos > count + 1))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == count + 1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new Snode<T>;

        newn -> next = NULL;
        newn ->data = no;

        temp = first;

        for(i = 1 ; i < pos -1 ; i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next = newn;

        count++;
    }
}

///////////////////////////////////////////////////
//   
//    Function Name : DeleteFirst
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to delete they node at first position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void SinglyLLL<T> :: DeleteFirst()
{
    struct Snode<T> * temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first -> next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        first = first -> next;
        delete temp;

    }

    count--;
}

///////////////////////////////////////////////////
//   
//    Function Name : DeleteLast
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to delete they node at last position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void SinglyLLL<T> :: DeleteLast()
{
    struct Snode<T> * temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first -> next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }

        delete temp -> next;
        temp -> next = NULL;
    }

    count--;
}

///////////////////////////////////////////////////
//   
//    Function Name : DeleteAtPos
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to delete they node at any position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void SinglyLLL<T> :: DeleteAtPos(int pos)
{
    struct Snode<T> * temp = NULL;
    struct Snode<T> * target = NULL;
    int i = 0;

    if((pos <1)  || (pos > count))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == count)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1 ; i < pos -1 ; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;
        temp -> next = target -> next;
        delete target;
        
        count--;
    }
    
}

/////////////////////////////////////////////////////////////////////////////////////////////////
// 2. Singly Circular Linked List (SinglyCLL)
/////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
SinglyCLL<T> :: SinglyCLL()
{
    cout<<" Object of Singly Circular Linked List gets created successfully"<<endl;
    count = 0;
    first = NULL;
    last = NULL;
}

///////////////////////////////////////////////////
//   
//    Function Name : Display
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to Display they Linked List
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    if(first == NULL)
    {
        cout<<"Linked List is Empty"<<endl;
        return;
    }

    do
    {
        cout<<"| "<<temp -> data<<" | -> ";
        temp = temp -> next;

    }while(temp != first );

    cout<<endl;
}

///////////////////////////////////////////////////
//   
//    Function Name : Count
//    Input :         Data of node
//    Output :        count of nodes
//    Description :   Used to Count they node in Linked List
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
int SinglyCLL<T> :: Count()
{
    return count;
}

/////////////////////////////////////////////////////
//   Function Name :  InsertFirst
//   Input :          Data of node
//   Output:          Nothing
//   Description:     Used to insert node at first position
//   Author:          Vedika Sudhakar Padwal
//   Date :           30/12/2026
/////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: InsertFirst(T no)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn -> data = no;
    newn -> next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else 
    {
        newn -> next = first;
        first = newn;
    }

    last -> next = first;
    count++;
}

///////////////////////////////////////////////////
//   
//    Function Name : InsertLast
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to Insert they new node at last position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: InsertLast(T no)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn -> data = no;
    newn -> next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else 
    {
        last -> next = newn;
        last = newn;
    }

    last -> next = first;
    count++;
}

///////////////////////////////////////////////////
//   
//    Function Name : InsertAtPos
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to insert they new node at any position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: InsertAtPos(T no , int pos)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL; 
    int i = 0 ;

    if((pos < 1) || (pos > count + 1))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == count + 1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new Snode<T>();

        newn -> data = no;
        newn -> next = NULL;

        temp = first;

        for( i = 1 ; i < pos - 1 ; i++)
        {
            temp = temp -> next ;
        }

        newn -> next = temp -> next;
        temp -> next = newn;

        count++;
    }
}

///////////////////////////////////////////////////
//   
//    Function Name : DeleteFirst
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to delete they node at first position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: DeleteFirst()
{
    struct Snode<T> * temp = NULL;

    if((first == NULL)&& (last == NULL))
    {
        return;
    }
    else if((first == last))
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        first = first -> next;
        last -> next = first;

        delete temp;

    }

    
    count--;
}

///////////////////////////////////////////////////
//   
//    Function Name : DeleteLast
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to delete they node at last position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: DeleteLast()
{
    struct Snode<T>  * temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if((first == last))
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        while(temp -> next != last)
        {
            temp = temp -> next;
        }

        delete temp -> next;

        last = temp;

    }

    last -> next = first;
    count--;
}

///////////////////////////////////////////////////
//   
//    Function Name : DeleteAtPos
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to delete they node at any position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: DeleteAtPos(int pos)
{
    struct Snode<T> * temp = NULL; 
    struct Snode<T> * target = NULL;

    int i = 0 ;

    if((pos < 1) || (pos > count))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == count )
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for( i = 1 ; i < pos - 1 ; i++)
        {
            temp = temp -> next ;
        }

        target = temp -> next;

        temp -> next = target -> next;

        delete target;

        count--;
    }
    
    
}

/////////////////////////////////////////////////////////////////////////////////////////////////
// 3. Doubly Linear Linked List (DoublyLLL)
////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
DoublyLLL<T> :: DoublyLLL()
{
    cout<<" Object of Doubly Linear Linked List gets created successfully"<<endl;
    count = 0;
    first = NULL;
}

///////////////////////////////////////////////////
//   
//    Function Name : Display
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to Display they Linked List
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: Display()
{
    struct Dnode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp -> data<<" | <=> ";
        temp = temp -> next;
    }
    cout<<"NULL"<<endl;
}

///////////////////////////////////////////////////
//   
//    Function Name : Count
//    Input :         Data of node
//    Output :        count of nodes
//    Description :   Used to Count they node in Linked List
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
int DoublyLLL<T> :: Count()
{
    return count;
}

/////////////////////////////////////////////////////
//   Function Name :  InsertFirst
//   Input :          Data of node
//   Output:          Nothing
//   Description:     Used to insert node at first position
//   Author:          Vedika Sudhakar Padwal
//   Date :           30/12/2026
/////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: InsertFirst(T no)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn -> data = no;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn -> next = first;
        first -> prev = newn;
        first = newn;
    }

    count++;
}

///////////////////////////////////////////////////
//   
//    Function Name : InsertLast
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to Insert they new node at last position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: InsertLast(T no)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    newn = new Dnode<T>;

    newn -> data = no;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
        newn -> prev = temp;
        
    }

    count++;
    
}

///////////////////////////////////////////////////
//   
//    Function Name : InsertAtPos
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to insert they new node at any position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: InsertAtPos(T no, int Pos)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;
    int i = 0 , iSize = 0;

    iSize = Count();

    if((Pos < 1) || (Pos > iSize + 1))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }
    
    
    if(Pos == 1)
    {
        InsertFirst(no);
    }
    else if(Pos == iSize + 1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new Dnode<T>;

        newn -> data = no;
        newn -> next = NULL;
        newn -> prev = NULL;

        temp = first;

        for(i = 1 ; i < Pos - 1 ; i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next -> prev = newn;
        temp -> next = newn;
        newn -> prev = temp;

        count++;
    }
}

///////////////////////////////////////////////////
//   
//    Function Name : DeleteFirst
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to delete they node at first position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: DeleteFirst()
{
    struct Dnode<T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first -> next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        first = first -> next;

        first -> prev = NULL; 
        delete temp;
    }

    count--;
}

///////////////////////////////////////////////////
//   
//    Function Name : DeleteLast
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to delete they node at last position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: DeleteLast()
{
    struct Dnode<T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first -> next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }

        delete temp -> next;
        temp -> next = NULL;
    }

    count--;
    
}

///////////////////////////////////////////////////
//   
//    Function Name : DeleteAtPos
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to delete they node at any position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: DeleteAtPos(int Pos)
{
    struct Dnode<T> *temp = NULL;
    struct Dnode<T> *target = NULL;
    int i = 0 , iSize = 0;

    iSize = Count();

    if((Pos < 1) || (Pos > iSize))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }
    
    
    if(Pos == 1)
    {
        DeleteFirst();
    }
    else if(Pos == iSize)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1 ; i < Pos - 1 ; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp -> next = target -> next;
        temp -> next -> prev = temp;
        delete target;
        
        count--;
    }
}

////////////////////////////////////////////////////////////////////////////////////////////////
// 4. Doubly Circular Linked List (DoublyCLL)
////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
DoublyCLL<T> :: DoublyCLL()
{
    cout<<" Object of Doubly Circular Linked List gets created successfully"<<endl;
    count = 0;
    first = NULL;
    last = NULL;
}

///////////////////////////////////////////////////
//   
//    Function Name : Display
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to Display they Linked List
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void DoublyCLL<T> :: Display()
{
    struct Dnode<T> *temp = NULL;

    temp = first;

    if(first == NULL)
    {
        cout<<"Linked List is Empty"<<endl;
        return;
    }

    do
    {
        cout<<"| "<<temp -> data<<" | <=> ";
        temp = temp -> next;

    }while(temp != first );

    cout<<endl;
}

///////////////////////////////////////////////////
//   
//    Function Name : Count
//    Input :         Data of node
//    Output :        count of nodes
//    Description :   Used to Count they node in Linked List
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
int DoublyCLL<T> :: Count()
{
    return count;
}

/////////////////////////////////////////////////////
//   Function Name :  InsertFirst
//   Input :          Data of node
//   Output:          Nothing
//   Description:     Used to insert node at first position
//   Author:          Vedika Sudhakar Padwal
//   Date :           30/12/2026
/////////////////////////////////////////////////////
template <class T>
void DoublyCLL<T> :: InsertFirst(T no)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn -> data = no;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else 
    {
        newn -> next = first;
        first -> prev = newn;
        first = newn;
    }

    last -> next = first;
    first -> prev = last;

    count++;
}

///////////////////////////////////////////////////
//   
//    Function Name : InsertLast
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to Insert they new node at last position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void DoublyCLL<T> :: InsertLast(T no)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn -> data = no;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else 
    {
        last -> next = newn;
        newn -> prev = last;
        last = newn;
    }

    last -> next = first;
    first -> prev = last;

    count++;
}

///////////////////////////////////////////////////
//   
//    Function Name : InsertAtPos
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to insert they new node at any position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void DoublyCLL<T> :: InsertAtPos(T no , int Pos)
{
    struct Dnode<T> * newn = NULL;
    struct Dnode<T> * temp = NULL; 
    int i = 0 ;

    if((Pos < 1) || (Pos > count + 1))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }

    if(Pos == 1)
    {
        InsertFirst(no);
    }
    else if(Pos == count + 1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new Dnode<T>();

        newn -> data = no;
        newn -> next = NULL;
        newn -> prev = NULL;

        temp = first;

        for( i = 1 ; i < Pos - 1 ; i++)
        {
            temp = temp -> next ;
        }

        newn -> next = temp -> next;
        temp -> next -> prev = newn;
        temp -> next = newn;
        newn -> prev = temp;

        count++;
    }
}

///////////////////////////////////////////////////
//   
//    Function Name : DeleteFirst
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to delete they node at first position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void DoublyCLL<T> :: DeleteFirst()
{
    struct Dnode<T> * temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if((first == last))
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        first = first -> next;
        

        last -> next = first;
        first -> prev = last;

        delete temp;

    }

    count--;
}

///////////////////////////////////////////////////
//   
//    Function Name : DeleteLast
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to delete they node at last position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void DoublyCLL<T> :: DeleteLast()
{
    struct Dnode<T> * temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if((first == last))
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = last;

        last = last -> prev;

        last -> next = first;
        first -> prev = last;

        delete temp;

    }

    count--;
}

///////////////////////////////////////////////////
//   
//    Function Name : DeleteAtPos
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to delete they node at any position
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void DoublyCLL<T> :: DeleteAtPos(int Pos)
{
    struct Dnode<T> * temp = NULL; 
    struct Dnode<T> * target = NULL;

    int i = 0 ;

    if((Pos < 1) || (Pos > count))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }

    if(Pos == 1)
    {
        DeleteFirst();
    }
    else if(Pos == count + 1)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for( i = 1 ; i < Pos - 1 ; i++)
        {
            temp = temp -> next ;
        }

        target = temp -> next;

        temp -> next = target -> next;

        target -> next -> prev = temp;
        
        delete target;

        count--;
    }
    
    
}

/////////////////////////////////////////////////////////////////////////////////////////////////
// 5. Stack
////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
Stack<T> :: Stack()
{
    cout<<"Stack object gets created Successfully"<<endl;
    count = 0;
    first = NULL;
}

/////////////////////////////////////////////////////
//   Function Name :  push
//   Input :          Data of node
//   Output:          Nothing
//   Description:     Used to insert element in Stack
//   Author:          Vedika Sudhakar Padwal
//   Date :           30/12/2026
/////////////////////////////////////////////////////
template <class T>
void Stack<T>  :: push(T no)
{
    struct Snode<T>  * newn = NULL;

    newn = new Snode<T> ;

    newn -> data = no;
    newn -> next = NULL;

    newn -> next = first;
    first = newn;

    count++;

}

///////////////////////////////////////////////////
//   
//    Function Name : pop
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to remove the element from Stack
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
T Stack<T>  :: pop()
{
    T value = 0;
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is Empty";
        return -1;
    }
    else
    {
        value = first -> data;

        temp = first;
        first = first -> next;
        delete temp;

        count--;

        return value;
    }
}

///////////////////////////////////////////////////
//   
//    Function Name : Display
//    Input :         Data of Stack
//    Output :        Nothing
//    Description :   Used to Display the Stack
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void Stack<T> :: Display()
{
    struct Snode<T> * temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is Empty"<<endl;
        return;
    }

    temp = first;

    while(temp != NULL)
    {
        cout<<"|  "<<temp -> data<<" |"<<endl;
        temp = temp -> next;
    }

    cout<<"|_____|"<<endl;
}

template <class T>
int Stack<T> :: Count()
{
    return count;
}

/////////////////////////////////////////////////////////////////////////////////////////////////
// 6. Queue
/////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
Queue<T> :: Queue()
{
    cout<<"Queue object gets created Successfully"<<endl;
    count = 0;
    first = NULL;
}

///////////////////////////////////////////////////
//   
//    Function Name : enqueue
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to insert the element in the queue
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void Queue<T> :: enqueue(T no)                               
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    newn = new Snode<T>;

    newn -> data = no;
    newn -> next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
    }

    count++;

}

///////////////////////////////////////////////////
//   
//    Function Name : dequeue
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to delete a element from the queue
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
T Queue<T> :: dequeue()                                       
{
    T value = 0;
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is Empty"<<endl;
        return -1;
    }
    else
    {
        value = first -> data;

        temp = first;
        first = first -> next;
        delete temp;

        count--;

        return value;
    }  
}

///////////////////////////////////////////////////
//   
//    Function Name : Display
//    Input :         Data of node
//    Output :        Nothing
//    Description :   Used to Display the queue
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
void Queue<T> :: Display()
{
    struct Snode<T> * temp = NULL;
    
    if(first == NULL)
    {
        cout<<"Queue is Empty"<<endl;
        return;
    }

    temp = first;
    
    while(temp != NULL)
    {
        cout<<"| "<<temp -> data<<" | - ";
        temp = temp -> next;
    }

    cout<<"NULL"<<endl;
}

///////////////////////////////////////////////////
//   
//    Function Name : Count
//    Input :         Data of node
//    Output :        int
//    Description :   Used to Count a node
//    Author :        Vedika Sudhakar Padwal
//    Date :          30/12/2026
// 
///////////////////////////////////////////////////
template <class T>
int Queue<T> :: Count()
{
    return count;
}
