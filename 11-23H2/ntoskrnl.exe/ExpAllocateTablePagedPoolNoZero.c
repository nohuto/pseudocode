/*
 * XREFs of ExpAllocateTablePagedPoolNoZero
 * Callers:
 *     ExpAllocateLowLevelTable
 *     ExpAllocateTablePagedPool
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsChargeProcessPagedPoolQuota
 */

PVOID __fastcall ExpAllocateTablePagedPoolNoZero(struct _KPROCESS *a1, SIZE_T a2)
{
  PVOID Pool2; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a2, 'btbO');
  if ( Pool2 && a1 && (int)PsChargeProcessPagedPoolQuota(a1, a2) < 0 )
  {
    ExFreePoolWithTag(Pool2, 'btbO');
    return 0LL;
  }
  return Pool2;
}
