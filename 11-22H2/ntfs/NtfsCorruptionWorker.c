/*
 * XREFs of NtfsCorruptionWorker @ 0x1C0213A90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeName @ 0x1C016E71C (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8E0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsEventLogCorruption @ 0x1C02140D0 (NtfsEventLogCorruption.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0217A5C (NtfsUninitializeCorruptionReference.c)
 *     NtfsTelemetryCorruption @ 0x1C02704F0 (NtfsTelemetryCorruption.c)
 */

void __fastcall NtfsCorruptionWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  char v5; // r14

  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  NtfsFillVcbVolumeGuid(a1);
  NtfsFillVcbVolumeName(a1, v4, 0);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v4 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, v4, 1);
    v5 = 1;
  }
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
    NtfsEventLogCorruption(a1, v4, a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 40));
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 && NtfsTelemetryGuard(0x200u) )
    NtfsTelemetryCorruption(a1, v4, a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  if ( v5 )
    NtfsReleaseVcb(a1, v4);
  NtfsUninitializeCorruptionReference(a2);
  ExFreePoolWithTag((PVOID)a2, 0);
}
