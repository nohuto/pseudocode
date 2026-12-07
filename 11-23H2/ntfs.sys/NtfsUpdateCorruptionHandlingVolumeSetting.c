/*
 * XREFs of NtfsUpdateCorruptionHandlingVolumeSetting
 * Callers:
 *     NtfsPerformDismountOnVcb
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseVcb
 *     NtfsSetVcbCorruptionHandlingFlags
 *     NtfsUpdateProjectedCorruptionState
 */

__int64 __fastcall NtfsUpdateCorruptionHandlingVolumeSetting(__int64 a1, __int64 a2)
{
  char v4; // si
  char v5; // r14

  v4 = 0;
  v5 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v4 = 1;
  }
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6880)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6880), 1u);
    v5 = 1;
  }
  NtfsSetVcbCorruptionHandlingFlags(a2);
  NtfsUpdateProjectedCorruptionState(a1, a2);
  if ( v5 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 6880));
  }
  if ( v4 )
  {
    NtfsReleaseVcb(a1, a2);
  }
  return NtfsPurgeFileRecordCache(a1);
}
