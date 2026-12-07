/*
 * XREFs of ExpFreeLowLevelTable
 * Callers:
 *     ExpFreeHandleTable
 * Callees:
 *     ExpFreeTablePagedPool
 */

void __fastcall ExpFreeLowLevelTable(ULONG_PTR a1, void **a2)
{
  void *v4; // rdx

  v4 = *a2;
  if ( v4 )
  {
    ExpFreeTablePagedPool(a1, v4, 0x800uLL);
  }
  ExpFreeTablePagedPool(a1, a2, 0x1000uLL);
}
