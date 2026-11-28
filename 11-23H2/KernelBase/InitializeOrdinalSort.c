/*
 * XREFs of InitializeOrdinalSort @ 0x180143400
 * Callers:
 *     <none>
 * Callees:
 *     MinSortGetHandle @ 0x1801439E4 (MinSortGetHandle.c)
 */

_BOOL8 __fastcall InitializeOrdinalSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void *Handle; // rax

  Handle = (void *)MinSortGetHandle(a1, a2);
  *a3 = Handle;
  g_pOrdinalSort = (__int64)Handle;
  return Handle != 0LL;
}
