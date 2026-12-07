/*
 * XREFs of MiUnlockPageTable
 * Callers:
 *     MiInitializeDynamicBitmap
 *     MiProtectLargeKernelHalRange
 * Callees:
 *     MiUnlockPageTableInternal
 */

void __fastcall MiUnlockPageTable(__int64 a1, unsigned __int64 a2)
{
  MiUnlockPageTableInternal(a1, a2);
}
