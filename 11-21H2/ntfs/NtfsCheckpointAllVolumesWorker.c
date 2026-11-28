/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x1C011A9F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00C85A0 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1C00CA334 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010A70C (NtfsTelemetryVolumeInfo.c)
 *     NtfsIoPerfSendVolumeData @ 0x1C0116F9C (NtfsIoPerfSendVolumeData.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     TxfCheckpointTimerWork @ 0x1C014F5AC (TxfCheckpointTimerWork.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0186308 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0187780 (NtfsTelemetryPeriodicIoFailureSummary.c)
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 */

char __fastcall NtfsCheckpointAllVolumesWorker(_DWORD *a1, __int64 a2, _BYTE *a3)
{
  int v6; // eax

  v6 = *(_DWORD *)(a2 + 4) & 0x8000823;
  if ( v6 == 1 )
  {
    LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
    if ( (_BYTE)v6 )
      LOBYTE(v6) = NtfsIoPerfSendVolumeData((__int64)a1, a2);
    if ( byte_1C00A3D49 )
    {
      LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
      if ( (_BYTE)v6 )
        LOBYTE(v6) = NtfsTelemetryPeriodicIoFailureSummary(a1, a2);
    }
    if ( byte_1C00A3D4A )
    {
      LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
      if ( (_BYTE)v6 )
        LOBYTE(v6) = NtfsTelemetryPeriodicDeleteFileSummary(a1, a2);
    }
    if ( !_bittest((const signed __int32 *)(a2 + 4), 0x19u) )
    {
      if ( !_bittest((const signed __int32 *)(a2 + 4), 0x19u)
        && (*(_DWORD *)(a2 + 24) & 0x10) == 0
        && MEMORY[0xFFFFF78000000014] - 36000000000LL > *(_QWORD *)(a2 + 8352) )
      {
        NtfsPostSpecial((_DWORD)a1, a2, (unsigned int)NtfsDiskSpaceUsageWorker, 0, 23);
      }
      if ( byte_1C00A3D48 )
      {
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryPeriodicVolume((unsigned __int64)a1, a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryVolumeInfo((__int64)a1, a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryFileLevelTrim(a2);
      }
      a1[4] &= ~0x4000000u;
      NtfsCheckpointVolume(a1, a2, 0, 0, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 572) & 0x24) == 0 || (a1[4] & 0x4000000) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction((__int64)a1);
      if ( !TxfSkipStart && (dword_1C00A41D0 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
        TxfCheckpointTimerWork(a2);
      LOBYTE(v6) = NtfsPurgeFileRecordCache((__int64)a1);
    }
  }
  return v6;
}
