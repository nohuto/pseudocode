/*
 * XREFs of ExpFastResourceLegacyAcquireExclusive
 * Callers:
 *     CcAcquireByteRangeForWrite
 *     ExAcquireResourceExclusiveLite
 *     ExEnterCriticalRegionAndAcquireResourceExclusive
 *     ExTryToAcquireResourceExclusiveLite
 * Callees:
 *     ExAcquireFastResourceExclusive
 *     ExFreePoolWithTag
 *     ExpAllocateOwnerEntryForLegacyShim
 *     ExpFastResourceLegacyAcquireExclusive2
 */

char __fastcall ExpFastResourceLegacyAcquireExclusive(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  char v2; // bl
  _BYTE *OwnerEntryForLegacyShim; // rsi
  char v6; // bl

  v2 = a2;
  if ( FeatureFastResource2 )
  {
    return ExpFastResourceLegacyAcquireExclusive2(BugCheckParameter2, a2);
  }
  OwnerEntryForLegacyShim = ExpAllocateOwnerEntryForLegacyShim();
  v6 = ExAcquireFastResourceExclusive(BugCheckParameter2, (__int64)OwnerEntryForLegacyShim, v2);
  if ( !v6 )
  {
    ExFreePoolWithTag(OwnerEntryForLegacyShim, 0);
  }
  return v6;
}
