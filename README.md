# LeetCode Assessment Questions (1–16)

All solutions are in **C++** and are organized as one `.cpp` file per LeetCode problem.

## Easy level — Assessments 1–9

| Assessment | LeetCode | Problem | File |
|---:|---:|---|---|
| 1 | 1 | Two Sum | `01_two_sum.cpp` |
| 2 | 26 | Remove Duplicates from Sorted Array | `02_remove_duplicates_sorted_array.cpp` |
| 3 | 35 | Search Insert Position | `03_search_insert_position.cpp` |
| 4 | 206 | Reverse Linked List | `04_reverse_linked_list.cpp` |
| 5 | 21 | Merge Two Sorted Lists | `05_merge_two_sorted_lists.cpp` |
| 6 | 141 | Linked List Cycle | `06_linked_list_cycle.cpp` |
| 7 | 20 | Valid Parentheses | `07_valid_parentheses.cpp` |
| 8 | 232 | Implement Queue using Stacks | `08_queue_using_stacks.cpp` |
| 9 | 225 | Implement Stack using Queues | `09_stack_using_queues.cpp` |

## Assessments 10–14

| Assessment | LeetCode | Problem | File |
|---:|---:|---|---|
| 10 | 238 | Product of Array Except Self | `10_product_array_except_self.cpp` |
| 11 | 19 | Remove Nth Node From End of List | `11_remove_nth_node_from_end.cpp` |
| 12 | 503 | Next Greater Element II | `12_next_greater_element_ii.cpp` |
| 13 | 622 | Design Circular Queue | `13_design_circular_queue.cpp` |
| 14 | 739 | Daily Temperatures | `14_daily_temperatures.cpp` |

## Hard level — Assessments 15–16

| Assessment | LeetCode | Problem | File |
|---:|---:|---|---|
| 15 | 42 | Trapping Rain Water | `15_trapping_rain_water.cpp` |
| 16 | 23 | Merge k Sorted Lists | `16_merge_k_sorted_lists.cpp` |

## How to use

1. Open this folder in VS Code.
2. Open the `.cpp` file for the question you want to practise.
3. Submit the solution portion to the corresponding LeetCode problem.

**Note:** These are LeetCode submission-style solutions. Linked-list questions use LeetCode's provided `ListNode` definition; do not add another definition when submitting on LeetCode. Design questions contain the required class implementation.


## Mac / Apple Clang compatibility

The C++ files use individual standard headers (such as `<vector>`, `<stack>`, and `<queue>`) rather than the GCC-specific `<bits/stdc++.h>`. This makes the files suitable for compiling with Apple Clang on macOS.

Linked-list solutions rely on LeetCode's provided `ListNode` definition. These solution-only files are intended for LeetCode submission; standalone local testing also requires a `main()` function and a `ListNode` definition where applicable.
