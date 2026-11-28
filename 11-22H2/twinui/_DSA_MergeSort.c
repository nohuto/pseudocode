/*
 * XREFs of _DSA_MergeSort @ 0x1803FF2E0
 * Callers:
 *     DSA_Sort @ 0x1803FF640 (DSA_Sort.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18005B174 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     ??$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z @ 0x1803FF074 (--$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z.c)
 *     _DSA_MergeSort2 @ 0x1803FF1C4 (_DSA_MergeSort2.c)
 */

__int64 __fastcall DSA_MergeSort(__int64 a1)
{
  int v1; // ebp
  unsigned int v3; // esi
  unsigned __int64 v4; // rbx
  HANDLE ProcessHeap; // rax
  void **v6; // r14
  __int64 v7; // rdx
  void *v8; // rbx
  HANDLE v9; // rax

  v1 = *(_DWORD *)a1;
  v3 = 1;
  if ( *(_DWORD *)a1 )
  {
    v4 = *(int *)(a1 + 16);
    ProcessHeap = GetProcessHeap();
    v6 = (void **)(a1 + 40);
    v7 = (unsigned int)(v1 >> 31);
    LODWORD(v7) = v1 % 2;
    if ( (int)CCv6s_HeapAllocArray<void>(ProcessHeap, v7, v4, v1 / 2, (_QWORD *)(a1 + 40)) < 0 )
    {
      *v6 = 0LL;
      return 0;
    }
    else
    {
      DSA_MergeSort2(a1, 0, *(_DWORD *)a1);
      v8 = *v6;
      v9 = GetProcessHeap();
      CCv6s_HeapFree(v9, v8);
    }
  }
  return v3;
}
