/*
 * XREFs of NtfsCheckpointAllVolumesWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCheckpointVolume
 *     NtfsCommitCurrentTransaction
 *     NtfsExceptionFilter
 *     NtfsIoPerfSendVolumeData
 *     NtfsPostSpecial
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryFileLevelTrim
 *     NtfsTelemetryGuard
 *     NtfsTelemetryPeriodicDeleteFileSummary
 *     NtfsTelemetryPeriodicIoFailureSummary
 *     NtfsTelemetryPeriodicVolume
 *     NtfsTelemetryVolumeInfo
 *     TxfCheckpointTimerWork
 */

void __fastcall NtfsCheckpointAllVolumesWorker(_LIST_ENTRY *Context1, __int64 a2, _BYTE *a3)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    if ( NtfsTelemetryGuard(0x800u) )
    {
      NtfsIoPerfSendVolumeData((__int64)Context1, a2);
    }
    if ( byte_1C00A7D29 && NtfsTelemetryGuard(0x800u) )
    {
      NtfsTelemetryPeriodicIoFailureSummary((__int64)Context1, a2);
    }
    if ( byte_1C00A7D2A && NtfsTelemetryGuard(0x800u) )
    {
      NtfsTelemetryPeriodicDeleteFileSummary((__int64)Context1, a2);
    }
    if ( !_bittest((const signed __int32 *)(a2 + 4), 0x19u) )
    {
      if ( !_bittest((const signed __int32 *)(a2 + 4), 0x19u)
        && (*(_DWORD *)(a2 + 24) & 0x10) == 0
        && *(_QWORD *)&SharedUserData.SystemTime.LowPart - 36000000000LL > *(_QWORD *)(a2 + 8368) )
      {
        NtfsPostSpecial((__int64)Context1, a2, (__int64 (__fastcall *)(int))NtfsDiskSpaceUsageWorker, 0LL, 23);
      }
      if ( byte_1C00A7D28 )
      {
        if ( NtfsTelemetryGuard(0x800u) )
        {
          NtfsTelemetryPeriodicVolume((unsigned __int64)Context1, a2);
        }
        if ( NtfsTelemetryGuard(0x800u) )
        {
          NtfsTelemetryVolumeInfo(Context1, a2);
        }
        if ( NtfsTelemetryGuard(0x800u) )
        {
          NtfsTelemetryFileLevelTrim(a2);
        }
      }
      LODWORD(Context1[1].Flink) &= ~0x4000000u;
      NtfsCheckpointVolume((char *)Context1, a2, 0, 0, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 572) & 0x24) == 0 || ((__int64)Context1[1].Flink & 0x4000000) != 0 )
      {
        *a3 = 1;
      }
      NtfsCommitCurrentTransaction((__int64)Context1);
      if ( !TxfSkipStart && (dword_1C00A81B8 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
      {
        TxfCheckpointTimerWork(a2);
      }
      NtfsPurgeFileRecordCache((__int64)Context1);
    }
  }
}
