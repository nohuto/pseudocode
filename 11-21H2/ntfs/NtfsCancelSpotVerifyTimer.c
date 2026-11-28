/*
 * XREFs of NtfsCancelSpotVerifyTimer @ 0x1C020A13C
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0168DE8 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C0204370 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C020D550 (NtfsSpotVerifyExpiryWorker.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCancelSpotVerifyTimer(__int64 a1, struct _ERESOURCE *a2)
{
  char v3; // r14
  char v4; // di
  struct _ERESOURCE *v5; // rsi

  v3 = 0;
  v4 = 0;
  v5 = a2 + 66;
  if ( !ExIsResourceAcquiredSharedLite(a2 + 66) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v4 = 1;
  }
  if ( (__int64)a2[67].OwnerTable > 0 )
  {
    a2[67].OwnerTable = 0LL;
    v3 = 1;
  }
  if ( v4 )
    ExReleaseResourceLite(v5);
  return v3;
}
