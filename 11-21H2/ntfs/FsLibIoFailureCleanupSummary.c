/*
 * XREFs of FsLibIoFailureCleanupSummary @ 0x1C0158238
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x1C00C85A0 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0186308 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0187780 (NtfsTelemetryPeriodicIoFailureSummary.c)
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
