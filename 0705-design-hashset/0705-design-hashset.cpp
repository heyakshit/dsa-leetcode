class MyHashSet {
private:
    vector<int> set;

public:
    MyHashSet() {}

bool contains(int key) {
    bool result = false;
    for (int i = 0; i < set.size(); i++) {
        if (key == set[i]) {
            result = true;
        }
    }
    return result;
}
    void add(int key) {
        if (!contains(key)) {
            set.push_back(key);
        }
    }

    void remove(int key) {
    for (int i = 0;i< set.size(); i++) {
        if (key == set[i]) {
            set.erase(set.begin() + i);
        }
    }
}

}
;

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */