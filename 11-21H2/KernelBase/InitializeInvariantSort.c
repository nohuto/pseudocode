/*
 * XREFs of InitializeInvariantSort @ 0x18008E310
 * Callers:
 *     <none>
 * Callees:
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     MakeSortHashNode @ 0x18008E354 (MakeSortHashNode.c)
 */

_BOOL8 __fastcall InitializeInvariantSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void *SortHashNode; // rax

  DefaultSortVersion();
  SortHashNode = (void *)MakeSortHashNode(&word_1802606E0);
  *a3 = SortHashNode;
  g_pInvariantSort = (__int64)SortHashNode;
  return SortHashNode != 0LL;
}
