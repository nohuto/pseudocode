/*
 * XREFs of NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C01598D0
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01599B4 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C0159D68 (NtfsSetVcbCorruptionHandlingFlags.c)
 */

__int64 __fastcall NtfsUpdateCorruptionHandlingVolumeSetting(__int64 a1, __int64 a2)
{
  char v4; // di
  char v5; // si
  __int64 v6; // rcx

  v4 = 0;
  v5 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v4 = 1;
  }
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6864)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6864), 1u);
    v5 = 1;
  }
  NtfsSetVcbCorruptionHandlingFlags(a2);
  NtfsUpdateProjectedCorruptionState(a1, a2);
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6864));
  if ( v4 )
    NtfsReleaseVcb(v6, a2);
  return NtfsPurgeFileRecordCache(a1);
}
