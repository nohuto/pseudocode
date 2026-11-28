/*
 * XREFs of InitializeOrdinalSort @ 0x180137DB0
 * Callers:
 *     <none>
 * Callees:
 *     MinSortGetHandle @ 0x180117B28 (MinSortGetHandle.c)
 */

_BOOL8 __fastcall InitializeOrdinalSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  char *Handle; // rax

  Handle = MinSortGetHandle();
  *a3 = Handle;
  g_pOrdinalSort = (__int64)Handle;
  return Handle != 0LL;
}
