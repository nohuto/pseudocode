/*
 * XREFs of TxfShutdownVolumeNoRaise
 * Callers:
 *     NtfsShutdownVolume
 * Callees:
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointForLogFileFull
 *     NtfsExceptionFilter
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     TxfShutdownVolume
 */

void __fastcall TxfShutdownVolumeNoRaise(_LIST_ENTRY *a1, __int64 a2, char a3, __int64 a4)
{
  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseCheckpointSynchronization((__int64)a1, a2, 19);
    NtfsReleaseVcb((__int64)a1, a2);
  }
  TxfShutdownVolume((__int64)a1, a2, 0, a4, 0LL);
  if ( a3 )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    NtfsAcquireCheckpointSynchronization(a1, a2, 18);
    NtfsAcquireExclusiveVcb((__int64)a1, a2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
  }
}
