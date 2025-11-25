#include <bits/stdc++.h>
using namespace std;
struct Song
{
    string name, artist, album;
    int duration;
};
struct Node
{
    Song s;
    Node *next;
    Node(Song x) : s(x), next(nullptr) {}
};
class Playlist
{
    Node *head = nullptr;

public:
    void add(Song s)
    {
        Node *n = new Node(s);
        if (!head)
        {
            head = n;
            return;
        }
        Node *p = head;
        while (p->next)
            p = p->next;
        p->next = n;
    }
    void display()
    {
        if (!head)
        {
            cout <<\"(empty)\\n\";return;} Node* p=head; int i=1; while(p){ cout<<i++<<\". \"<<p->s.name<<\" - \"<<p->s.artist<<\" (\"<<p->s.duration<<\"s)\\n\"; p=p->next; } }
                bool
                removeAt(int idx)
            {
                if (idx < 1)
                    return false;
                if (!head)
                    return false;
                if (idx == 1)
                {
                    Node *t = head;
                    head = head->next;
                    delete t;
                    return true;
                }
                Node *p = head;
                int i = 1;
                while (p->next && i < idx - 1)
                {
                    p = p->next;
                    i++;
                }
                if (!p->next)
                    return false;
                Node *t = p->next;
                p->next = t->next;
                delete t;
                return true;
            }
            void clear()
            {
                while (head)
                {
                    Node *t = head;
                    head = head->next;
                    delete t;
                }
            }
        };
        int main()
        {
            Playlist pl;
            while (true)
            {
                cout << "\n1.Add 2.View 3.Delete 4.Exit\nChoice: ";
                int c;
                if (!(cin >> c))
                {
                    cin.clear();
                    string t;
                    getline(cin, t);
                    cout <<\"Invalid\\n\"; continue; }
                           cin.ignore();
                    if (c == 1)
                    {
                        Song s;
                        cout <<\"Name: \"; getline(cin,s.name); cout<<\"Artist: \"; getline(cin,s.artist); cout<<\"Album: \"; getline(cin,s.album); cout<<\"Duration: \"; cin>>s.duration; cin.ignore(); pl.add(s); }
                               else if (c == 2) pl.display();
                        else if (c == 3)
                        {
                            int idx;
                            cout <<\"Index to delete: \"; cin>>idx; cin.ignore(); if(pl.removeAt(idx)) cout<<\"Deleted\\n\"; else cout<<\"Failed\\n\"; }
                                else if (c == 4) break;
                        }
                        return 0;
                    }
