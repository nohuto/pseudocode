/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x1C014A0A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     TxfCheckpointTimerWork @ 0x1C0149B28 (TxfCheckpointTimerWork.c)
 *     NtfsIoPerfSendVolumeData @ 0x1C014A344 (NtfsIoPerfSendVolumeData.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C01884CC (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C018912C (NtfsTelemetryPeriodicIoFailureSummary.c)
 *     NtfsPostSpecial @ 0x1C0194B0C (NtfsPostSpecial.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01A9670 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1C0270FB4 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0271EF8 (NtfsTelemetryPeriodicVolume.c)
 */

char __fastcall NtfsCheckpointAllVolumesWorker(_DWORD *Context1, __int64 a2, _BYTE *a3)
{
  int v6; // eax

  v6 = *(_DWORD *)(a2 + 4) & 0x8000823;
  if ( v6 == 1 )
  {
    LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
    if ( (_BYTE)v6 )
      LOBYTE(v6) = NtfsIoPerfSendVolumeData(Context1, a2);
    if ( byte_1C00A7D29 )
    {
      LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
      if ( (_BYTE)v6 )
        LOBYTE(v6) = NtfsTelemetryPeriodicIoFailureSummary(Context1, a2);
    }
    if ( byte_1C00A7D2A )
    {
      LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
      if ( (_BYTE)v6 )
        LOBYTE(v6) = NtfsTelemetryPeriodicDeleteFileSummary(Context1, a2);
    }
    if ( !_bittest((const signed __int32 *)(a2 + 4), 0x19u) )
    {
      if ( !_bittest((const signed __int32 *)(a2 + 4), 0x19u)
        && (*(_DWORD *)(a2 + 24) & 0x10) == 0
        && MEMORY[0xFFFFF78000000014] - 36000000000LL > *(_QWORD *)(a2 + 8368) )
      {
        NtfsPostSpecial((_DWORD)Context1, a2, (unsigned int)NtfsDiskSpaceUsageWorker, 0, 23);
      }
      if ( byte_1C00A7D28 )
      {
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryPeriodicVolume(Context1, a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryVolumeInfo(Context1, a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryFileLevelTrim(a2);
      }
      Context1[4] &= ~0x4000000u;
      NtfsCheckpointVolume(Context1, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 572) & 0x24) == 0 || (Context1[4] & 0x4000000) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction((__int64)Context1);
      if ( !TxfSkipStart && (dword_1C00A81B8 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
        TxfCheckpointTimerWork(a2);
      LOBYTE(v6) = NtfsPurgeFileRecordCache((__int64)Context1);
    }
  }
  return v6;
}
