struct Node {
    int value;
    Node* next;

    Node(int v) : value(v), next(nullptr) {}
};

class LinkedList {
public:
    LinkedList() : head_(nullptr), size_(0) {}
    ~LinkedList() {
        Node* current = head_;
        while (current != nullptr) {
            Node* next = current -> next;
            delete next;
            current = next;
        }
        
    }

    void PushFront(int value);
    void PushBack(int value);
    void PopFront();
    void Remove(int value);
    bool Find(int value) const;
    void Print() const;
    bool Empty() const;
    int Size() const;

private:
    Node* head_;
    int size_;
};