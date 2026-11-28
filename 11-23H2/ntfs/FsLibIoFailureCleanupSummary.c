/*
 * XREFs of FsLibIoFailureCleanupSummary @ 0x1C0188650
 * Callers:
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C01884CC (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C018912C (NtfsTelemetryPeriodicIoFailureSummary.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0271EF8 (NtfsTelemetryPeriodicVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibIoFailureCleanupSummary(volatile __int64 *a1)
{
  void *v1; // rax

  v1 = (void *)_InterlockedExchange64(a1, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
}
