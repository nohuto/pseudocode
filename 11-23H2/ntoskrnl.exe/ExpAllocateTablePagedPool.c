/*
 * XREFs of ExpAllocateTablePagedPool
 * Callers:
 *     ExpAllocateHandleTableEntrySlow
 *     ExpAllocateMidLevelTable
 *     ExpSetHandleExtraInfo
 * Callees:
 *     ExpAllocateTablePagedPoolNoZero
 *     memset
 */

PVOID __fastcall ExpAllocateTablePagedPool(struct _KPROCESS *a1, SIZE_T a2)
{
  PVOID TablePagedPoolNoZero; // rax
  PVOID v4; // rbx

  TablePagedPoolNoZero = ExpAllocateTablePagedPoolNoZero(a1, a2);
  v4 = TablePagedPoolNoZero;
  if ( TablePagedPoolNoZero )
  {
    memset(TablePagedPoolNoZero, 0, a2);
  }
  return v4;
}
