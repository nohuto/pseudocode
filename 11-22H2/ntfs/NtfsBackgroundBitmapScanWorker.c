/*
 * XREFs of NtfsBackgroundBitmapScanWorker @ 0x1C0193430
 * Callers:
 *     <none>
 * Callees:
 *     NtfsScanEntireBitmap @ 0x1C0193454 (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsBackgroundBitmapScanWorker(__int64 a1)
{
  return NtfsScanEntireBitmap(a1, *(_QWORD *)(a1 + 96), 16LL);
}
