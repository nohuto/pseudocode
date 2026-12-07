/*
 * XREFs of ExpFastResourceLegacyAcquireSharedStarveExclusive2
 * Callers:
 *     ExpFastResourceLegacyAcquireSharedStarveExclusive
 * Callees:
 *     ExAcquireFastResourceSharedStarveExclusive2
 *     ExFreePoolWithTag
 *     ExIsFastResourceHeldExclusive2
 *     ExpAllocateOwnerEntryForLegacyShim2
 */

char __fastcall ExpFastResourceLegacyAcquireSharedStarveExclusive2(_WORD *BugCheckParameter2, char a2)
{
  _OWORD *OwnerEntryForLegacyShim2; // rdi
  char v5; // bl

  OwnerEntryForLegacyShim2 = ExpAllocateOwnerEntryForLegacyShim2();
  v5 = ExAcquireFastResourceSharedStarveExclusive2(BugCheckParameter2, (ULONG_PTR)OwnerEntryForLegacyShim2, a2);
  if ( !v5 || ExIsFastResourceHeldExclusive2((ULONG_PTR)BugCheckParameter2) )
  {
    ExFreePoolWithTag(OwnerEntryForLegacyShim2, 0);
  }
  return v5;
}
