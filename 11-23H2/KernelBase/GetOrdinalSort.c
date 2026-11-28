/*
 * XREFs of GetOrdinalSort @ 0x1801433B4
 * Callers:
 *     SortFindString @ 0x180033910 (SortFindString.c)
 *     GetSortNodeFromToken @ 0x1800AC484 (GetSortNodeFromToken.c)
 * Callees:
 *     <none>
 */

PVOID GetOrdinalSort()
{
  PVOID result; // rax
  PVOID Context; // [rsp+30h] [rbp+8h] BYREF

  result = (PVOID)g_pOrdinalSort;
  Context = (PVOID)g_pOrdinalSort;
  if ( !g_pOrdinalSort )
  {
    RtlRunOnceExecuteOnce(&g_pOrdinalSortInit, InitializeOrdinalSort, 0LL, &Context);
    return Context;
  }
  return result;
}
