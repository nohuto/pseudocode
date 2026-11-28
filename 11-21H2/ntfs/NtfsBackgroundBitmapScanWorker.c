/*
 * XREFs of NtfsBackgroundBitmapScanWorker @ 0x1C01FC380
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 */

void __fastcall NtfsBackgroundBitmapScanWorker(__int64 a1)
{
  NtfsScanEntireBitmap(a1, *(_QWORD *)(a1 + 96), 16, 7);
}
