/*
 * XREFs of _DSA_MergeSort
 * Callers:
 *     DSA_Sort
 * Callees:
 *     _DSA_MergeSort2
 *     ResultFromKnownLastError
 */

__int64 __fastcall DSA_MergeSort(__int64 a1)
{
  unsigned int v2; // ebp
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  HANDLE ProcessHeap; // rax
  LPVOID v6; // rax
  void *v7; // rbx
  HANDLE v8; // rax

  v2 = 1;
  if ( *(_DWORD *)a1 )
  {
    v3 = *(int *)(a1 + 16);
    v4 = *(_DWORD *)a1 / 2;
    ProcessHeap = GetProcessHeap();
    *(_QWORD *)(a1 + 40) = 0LL;
    if ( is_mul_ok(v3, v4) && (v6 = HeapAlloc(ProcessHeap, 8u, v3 * v4)) != 0LL )
    {
      *(_QWORD *)(a1 + 40) = v6;
      DSA_MergeSort2(a1, 0, *(_DWORD *)a1);
      v7 = *(void **)(a1 + 40);
      v8 = GetProcessHeap();
      if ( !HeapFree(v8, 0, v7) )
      {
        ResultFromKnownLastError();
      }
    }
    else
    {
      *(_QWORD *)(a1 + 40) = 0LL;
      return 0;
    }
  }
  return v2;
}
