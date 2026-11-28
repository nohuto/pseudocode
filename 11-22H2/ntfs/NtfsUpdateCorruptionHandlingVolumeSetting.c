/*
 * XREFs of NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C00E4560
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C00E41B4 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C00E4648 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsUpdateCorruptionHandlingVolumeSetting(__int64 a1, __int64 a2)
{
  char v4; // si
  char v5; // r14
  __int64 v6; // r8

  v4 = 0;
  v5 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    LOBYTE(v6) = 1;
    NtfsAcquireSharedVcb(a1, a2, v6);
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
    ExReleaseResourceLite((PERESOURCE)(a2 + 6880));
  if ( v4 )
    NtfsReleaseVcb(a1, a2);
  return NtfsPurgeFileRecordCache(a1);
}
