/*
 * XREFs of NtfsCleanLogFileMetadata
 * Callers:
 *     NtfsCleanVolumeMetadata
 * Callees:
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointVolume
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsCleanLogFileMetadata(_LIST_ENTRY *Context1, int a2)
{
  __int64 Flink; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rcx

  Flink = (__int64)Context1[6].Flink;
  v5 = 0;
  NtfsPurgeFileRecordCache((__int64)Context1);
  NtfsAcquireCheckpointSynchronization(Context1, Flink, 18);
  NtfsAcquireExclusiveVcb((__int64)Context1, Flink, 1);
  NtfsCheckpointVolume(Context1, 0, a2, *(_QWORD *)(Flink + 824));
  if ( (*(_DWORD *)(Flink + 4) & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      NtfsWriteLog((__int64)Context1, *(_QWORD *)(Flink + 48), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x162174u);
    }
    v5 = -1073741202;
  }
  NtfsReleaseVcb((__int64)Context1, Flink);
  NtfsReleaseCheckpointSynchronization(v6, Flink, 18);
  return v5;
}
