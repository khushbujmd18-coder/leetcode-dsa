#include <vector>
#include <queue>
using namespace std;

// LeetCode 23 — Merge k Sorted Lists
// Time: O(N log k), Space: O(k)
class Solution {
private:
    struct Compare {
        bool operator()(ListNode* a, ListNode* b) const {
            return a->val > b->val; // Min-heap
        }
    };

public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, Compare> minHeap;

        for (ListNode* head : lists) {
            if (head != nullptr) {
                minHeap.push(head);
            }
        }

        ListNode dummy(0);
        ListNode* tail = &dummy;

        while (!minHeap.empty()) {
            ListNode* smallest = minHeap.top();
            minHeap.pop();

            tail->next = smallest;
            tail = tail->next;

            if (smallest->next != nullptr) {
                minHeap.push(smallest->next);
            }
        }

        return dummy.next;
    }
};
