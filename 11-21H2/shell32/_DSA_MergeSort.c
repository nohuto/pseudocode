/*
 * XREFs of _DSA_MergeSort @ 0x180071E6C
 * Callers:
 *     DSA_Sort @ 0x180071E04 (DSA_Sort.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     _DSA_MergeSort2 @ 0x180071F38 (_DSA_MergeSort2.c)
 */

__int64 __fastcall DSA_MergeSort(unsigned int *a1)
{
  unsigned int v2; // ebp
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  HANDLE ProcessHeap; // rax
  LPVOID v6; // rax
  void *v7; // rbx
  HANDLE v8; // rax

  v2 = 1;
  if ( *a1 )
  {
    v3 = (int)a1[4];
    v4 = (int)*a1 / 2;
    ProcessHeap = GetProcessHeap();
    *((_QWORD *)a1 + 5) = 0LL;
    if ( is_mul_ok(v3, v4) && (v6 = HeapAlloc(ProcessHeap, 8u, v3 * v4)) != 0LL )
    {
      *((_QWORD *)a1 + 5) = v6;
      DSA_MergeSort2(a1, 0LL, *a1);
      v7 = (void *)*((_QWORD *)a1 + 5);
      v8 = GetProcessHeap();
      if ( !HeapFree(v8, 0, v7) )
        ResultFromKnownLastError();
    }
    else
    {
      *((_QWORD *)a1 + 5) = 0LL;
      return 0;
    }
  }
  return v2;
}
