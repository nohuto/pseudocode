/*
 * XREFs of PnprLockPagesForReplace
 * Callers:
 *     PnpReplacePartitionUnit
 *     PnprQuiesce
 *     PnprQuiesceWorker
 * Callees:
 *     ExNotifyCallback
 *     MiLockPagableImageSection
 */

void PnprLockPagesForReplace()
{
  MiLockPagableImageSection((ULONG_PTR)ExPageLockHandle, 1uLL);
  ExNotifyCallback(ExCbPowerState, (PVOID)3, 0LL);
}
