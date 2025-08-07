#include<bits/stdc++.h>
using namespace std;
class Node
{
        public:
        int val;
        Node* next ;
        Node* prev;
    Node(int val)
    {
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};

void print_forword(Node* &head)
{
    Node* tmp =head;
    while(tmp != NULL)
    {
        cout<<tmp->val<<" ";
        tmp=tmp->next;
    }
    cout<<endl;
}
void insert_in_head(int val, Node* &head)
{
    Node* new_node = new Node(val);
    new_node->next=head;
    if (head != NULL)
    {
        head->prev =new_node;
    }
    head = new_node; 
    cout<<endl;  
}

 void delete_at_head(Node* &head,Node* &tail)
 {
    Node* deleteNode =  head;
    head= head->next;
    delete deleteNode;
    if(head==NULL)
    {
        tail=NULL;
        return;
    }
    head->prev =NULL;
    
 }

void delete_at_tail(Node* &tail)
{
    if(tail==NULL)
    {
        cout << "List is already empty." << endl;
        return;
    }
    Node* deleteTail =tail;
    tail=tail->prev;

     delete deleteTail;
    if(tail!=NULL)
    {
        tail->next=NULL;
    }
}
void delete_at_any_position(Node* &tail,int idx)
{
    Node * tmp =tail;
    for(int i=1;i<idx;i++)
    {
        tmp =tmp->next;
    }

    Node* deleteNode =tmp->next;
    tmp->next=tmp->next->next;
    tmp->next->prev=tail;

    delete deleteNode;

}
int main() {

    Node* head = new Node(10);
    Node* a =new Node(20);
    Node* tail =new Node(30);

    head->next=a;
    a->prev = head;

    a->next=tail;
    tail->prev = a;
    
    insert_in_head(1000,head);
    
    // delete_at_head(head,tail);

    // delete_at_tail(tail);
    delete_at_any_position(tail,1);
    
    print_forword(head);

    return 0;
}