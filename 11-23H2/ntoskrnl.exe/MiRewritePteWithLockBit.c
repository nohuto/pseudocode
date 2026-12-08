/*
 * XREFs of MiRewritePteWithLockBit
 * Callers:
 *     MiDeleteLargeUserPde
 *     MiMakePteClean
 *     MiProtectAweRegion
 *     MiProtectLargeKernelHalRange
 *     MiRevertValidPte
 *     MiScrubLargeMappedPage
 *     MiWriteAweClusterPte
 * Callees:
 *     MiLockPageTableInternal
 *     MiUnlockNestedPageTableWritePte
 */

void __fastcall MiRewritePteWithLockBit(__int64 a1, volatile __int64 *a2, __int64 a3)
{
  MiLockPageTableInternal(a1, (unsigned __int64)a2, 0);
  MiUnlockNestedPageTableWritePte(a1, a2, a3, 0);
}
