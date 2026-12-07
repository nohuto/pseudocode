/*
 * XREFs of ExpFreeTablePagedPool
 * Callers:
 *     ExpAllocateHandleTableEntrySlow
 *     ExpAllocateMidLevelTable
 *     ExpFreeHandleTable
 *     ExpFreeLowLevelTable
 *     ExpSetHandleExtraInfo
 * Callees:
 *     ExFreePoolWithTag
 *     PsReturnProcessPagedPoolQuota
 */

void __fastcall ExpFreeTablePagedPool(ULONG_PTR a1, void *a2, ULONG_PTR a3)
{
  ExFreePoolWithTag(a2, 'btbO');
  if ( a1 )
  {
    PsReturnProcessPagedPoolQuota(a1, a3);
  }
}
