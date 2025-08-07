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
void print_backword(Node* &tail)
{
    Node* tmp =tail;
    while(tmp != NULL)
    {
        cout<<tmp->val<<" ";
        tmp=tmp->prev;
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
void insert_at_tail(int val, Node* &tail)
{
    Node * new_node = new Node(val);
    tail->next=new_node;
    new_node->prev= tail;

    tail =new_node;
}
void insert_at_anyposition(Node * &head,int idx,int val)
{

    Node* new_node = new Node(val);
    Node * tmp = head;
    for (int i = 1; i < idx; i++)
    {
        tmp=tmp->next;
    }
    new_node->next = tmp->next;
    tmp->next->prev =new_node;
    
    tmp->next=new_node;
    new_node->prev=tmp;

}
int main() {

    Node* head = new Node(10);
    Node* a =new Node(20);
    Node* tail =new Node(30);

    head->next=a;
    a->prev = head;

    a->next=tail;
    tail->prev = a;
    
    insert_in_head(111,head);  
    insert_at_tail(999,tail);
    insert_at_anyposition(head,2,2000);
    print_forword(head);
    print_backword(tail);

    


    return 0;
}