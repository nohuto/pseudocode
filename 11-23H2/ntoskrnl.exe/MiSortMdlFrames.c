/*
 * XREFs of MiSortMdlFrames
 * Callers:
 *     MiRemoveMdlPages
 * Callees:
 *     qsort
 */

void __fastcall MiSortMdlFrames(__int64 a1)
{
  qsort((void *)(a1 + 48), (unsigned __int64)*(unsigned int *)(a1 + 40) >> 12, 8uLL, HalpNodeCostSort);
}
