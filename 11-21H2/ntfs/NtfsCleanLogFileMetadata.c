/*
 * XREFs of NtfsCleanLogFileMetadata @ 0x1C0244240
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C02243B0 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsCleanLogFileMetadata(__int64 a1, char a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireCheckpointSynchronization(a1, v4, 18);
  NtfsAcquireExclusiveVcb(a1, v4, 1);
  NtfsCheckpointVolume((_DWORD *)a1, v4, 1, 1, 0, a2, *(_QWORD *)(v4 + 824));
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      NtfsWriteLog(a1, *(_QWORD *)(v4 + 48), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x162111u);
    v5 = -1073741202;
  }
  NtfsReleaseVcb(v6, v4);
  NtfsReleaseCheckpointSynchronization(v7, v4, 18);
  return v5;
}
