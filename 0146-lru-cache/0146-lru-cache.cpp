#include <unordered_map>
using namespace std;

class LRUCache {
    int capacity;
    list<pair<int, int>> cache; // {key, value}
    unordered_map<int, list<pair<int, int>>::iterator> map;

public:
    LRUCache(int capacity) {
        this->capacity = capacity;
    }

    int get(int key) {
        if (map.find(key) == map.end()) return -1;
        // Move the accessed item to the front of the cache
        cache.splice(cache.begin(), cache, map[key]);
        return map[key]->second;
    }

    void put(int key, int value) {
        if (map.find(key) != map.end()) {
            // Update the value
            map[key]->second = value;
            // Move the item to the front
            cache.splice(cache.begin(), cache, map[key]);
        } else {
            // If cache is full, remove the least recently used item
            if (cache.size() == capacity) {
                int oldKey = cache.back().first;
                cache.pop_back();
                map.erase(oldKey);
            }
            // Insert new item at the front
            cache.emplace_front(key, value);
            map[key] = cache.begin();
        }
    }
};
