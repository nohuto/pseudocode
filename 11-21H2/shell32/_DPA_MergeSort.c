/*
 * XREFs of _DPA_MergeSort @ 0x180071858
 * Callers:
 *     DPA_Sort @ 0x180071800 (DPA_Sort.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180071DD0 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _DPA_MergeSort2 @ 0x180072054 (_DPA_MergeSort2.c)
 *     ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z @ 0x18007209C (--$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z.c)
 */

__int64 __fastcall DPA_MergeSort(__int64 a1)
{
  int v1; // esi
  unsigned int ProcessHeap; // eax
  void **v4; // rdi
  void *v5; // rbx
  HANDLE v6; // rax

  v1 = *(_DWORD *)(a1 + 24);
  if ( !v1 )
    return 1LL;
  ProcessHeap = (unsigned int)GetProcessHeap();
  v4 = (void **)(a1 + 32);
  if ( (int)CCv6s_HeapAllocArray<void *>(ProcessHeap, v1 % 2, 2, v1 / 2, a1 + 32) >= 0 )
  {
    DPA_MergeSort2(a1, 0LL, *(unsigned int *)(a1 + 24));
    v5 = *v4;
    v6 = GetProcessHeap();
    CCv6s_HeapFree(v6, v5);
    return 1LL;
  }
  *v4 = 0LL;
  return 0LL;
}
