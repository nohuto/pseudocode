/*
 * XREFs of GetOrdinalSort @ 0x1801106DC
 * Callers:
 *     GetSortNodeFromToken @ 0x18004A450 (GetSortNodeFromToken.c)
 *     SortFindString @ 0x18004B440 (SortFindString.c)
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
