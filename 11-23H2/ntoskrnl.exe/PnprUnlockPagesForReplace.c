/*
 * XREFs of PnprUnlockPagesForReplace
 * Callers:
 *     PnprCompleteWake
 *     PnpReplacePartitionUnit
 * Callees:
 *     ExNotifyCallback
 *     MmUnlockPagableImageSection
 */

void PnprUnlockPagesForReplace()
{
  MmUnlockPagableImageSection(ExPageLockHandle);
  ExNotifyCallback(ExCbPowerState, (PVOID)3, (PVOID)1);
}
