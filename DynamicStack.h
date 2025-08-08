#ifndef DYNAMICSTACK_H
#define DYNAMICSTACK_H

template <class IceCream>
class Stack
{
    private:
    //stack variables
    struct cone
        {
            IceCream value;
            cone* next;
        };
        cone* top;
        int stackSize;

    public:
        //Constructor: intitializes top and stacksize
        Stack()
        {
            this->top = NULL;
            this->stackSize = 0;
        }

        //Destructor: deletes everything in the stack
        ~Stack()
        {
            //for going through the stack
            cone* element;
            cone* elementNext;
            bool check;

            //checks if the list is not empty. If yes, everything in it is deleted
            check = isEmpty();
            if(check == false)
            {
                element = top;
                //loops through the stack and deletes each element individually
                while (element != NULL)
                {
                    elementNext = element->next;
                    delete element;
                    element = elementNext;
                }
            }
        }

        //this function adds a new element to the stack
        void push(IceCream item)
        {
                //new element created dynamically
                cone* newElement;
                newElement = new cone;
                newElement->value = item;

                //checks to see if the stack is empty
                if (isEmpty())
                {
                    //the new element becomes the top
                    top = newElement;
                    newElement->next = NULL;
                }
                else
                {
                    //the new element is placed above the previous element
                    newElement->next = top;
                    top = newElement;
                }
        }

        void pop(IceCream& item)
        {
            cone* element;

            //checks if the stack is empty
            if(isEmpty())
            {
                cout << "the stack is empty\n";
            }
            
            //deletes the top of the stack
            else
            {
                item = top->value;
                element = top->next;
                delete top;
                //sets the new top
                top = element;
            } 
        }

        //checks to see if the stack is empty
        bool isEmpty()
        {
            if(!top)
                return true;
            else
                return false;
        }
};

#endif