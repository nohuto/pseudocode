/*
 * XREFs of InitializeInvariantSort @ 0x180096BC0
 * Callers:
 *     <none>
 * Callees:
 *     DefaultSortVersion @ 0x18003ADA0 (DefaultSortVersion.c)
 *     MakeSortHashNode @ 0x180096C10 (MakeSortHashNode.c)
 */

_BOOL8 __fastcall InitializeInvariantSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void *v4; // rax
  void *SortHashNode; // rax

  v4 = DefaultSortVersion();
  SortHashNode = (void *)MakeSortHashNode(&word_1802A37D8, v4, 0LL);
  *a3 = SortHashNode;
  g_pInvariantSort = (__int64)SortHashNode;
  return SortHashNode != 0LL;
}
