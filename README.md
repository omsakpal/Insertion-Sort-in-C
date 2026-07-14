# Insertion Sort in C

A simple, in-place, comparison-based implementation of **Insertion Sort** written in C.

Insertion sort works the way many people sort playing cards in their hands — it builds a sorted portion of the array one element at a time, picking each new element and inserting it into its correct position among the elements already sorted.

## 📖 How It Works

1. The array is conceptually divided into a **sorted** part (initially just the first element) and an **unsorted** part (the rest).
2. On each iteration, the first element of the unsorted part (called the `key`) is picked.
3. The `key` is compared with elements in the sorted part, moving from right to left.
4. All elements greater than `key` are shifted one position to the right to make space.
5. The `key` is inserted into its correct position.
6. This process repeats until the entire array is sorted.

### Visual Example

```
Initial array: 5 2 4 6 1 3

Pass 1: [2 5] 4 6 1 3
Pass 2: [2 4 5] 6 1 3
Pass 3: [2 4 5 6] 1 3
Pass 4: [1 2 4 5 6] 3
Pass 5: [1 2 3 4 5 6]
```

## ⏱️ Complexity Analysis

| Case         | Time Complexity | Explanation                                      |
|--------------|:----------------:|---------------------------------------------------|
| Best Case    | O(n)             | Array is already sorted (only one comparison per element) |
| Average Case | O(n²)            | Elements are in random order                       |
| Worst Case   | O(n²)            | Array is sorted in reverse order                   |

**Space Complexity:** O(1) — sorting is done in-place, no extra array is used.

**Stability:** Insertion sort is a **stable** sorting algorithm (equal elements retain their relative order).

> ⚠️ Because of its O(n²) time complexity, insertion sort is not efficient for large datasets. It performs best on small or nearly-sorted arrays.

## 🧑‍💻 Code

```c
#include<stdio.h>
void sort(int a[],int size)
{
    int key,j;
    for(int i=1;i<size;i++)
    {
        key=a[i];
        j=i;
        while(j>0&&a[j-1]>key)
        {
            a[j]=a[j-1];
            j--;
        }
        a[j]=key;
    }
}
int main()
{
    int n=5,a[5];
    for(int i=0;i<n;i++)
    {
        printf("Enter element %d: ",i+1);
        scanf("%d",&a[i]);
    }
    printf("\nArray before sorting: ");
    for(int i=0;i<n;i++)
        printf("%d ",a[i]);
    sort(a,n);
    printf("\nArray after sorting: ");
    for(int i=0;i<n;i++)
        printf("%d ",a[i]);
    printf("\n");
    return 0;
}
```

## 🚀 Getting Started

### Prerequisites

- A C compiler such as [GCC](https://gcc.gnu.org/)

### Compilation

```bash
gcc insertion_sort.c -o insertion_sort
```

### Run

```bash
./insertion_sort
```

On Windows (using GCC/MinGW):

```bash
insertion_sort.exe
```

## 🖥️ Sample Output

```
Enter element 1: 5
Enter element 2: 2
Enter element 3: 4
Enter element 4: 6
Enter element 5: 1

Array before sorting: 5 2 4 6 1
Array after sorting: 1 2 4 5 6
```

## 📂 Project Structure

```
.
├── insertion_sort.c   # Source code
└── README.md          # Project documentation
```

## 🔮 Possible Improvements

- [ ] Accept dynamic array size (`n`) as user input instead of a fixed value of 5
- [ ] Add option to sort in descending order
- [ ] Use dynamic memory allocation (`malloc`) for variable-sized arrays
- [ ] Add input validation for non-numeric entries

## 📝 License

This project is open source and available under the [MIT License](LICENSE).

## 🙌 Contributing

Contributions, issues, and feature requests are welcome!
Feel free to check the [issues page](../../issues) if you want to contribute.

---

⭐ If you found this helpful, consider giving the repo a star!
