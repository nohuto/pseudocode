/*
 * XREFs of ViPtInitAvlTrees
 * Callers:
 *     VfPoolTrackingEntry
 * Callees:
 *     RtlInitializeGenericTableAvl
 */

void ViPtInitAvlTrees()
{
  ViUpdateStackInfo = 1;
  RtlInitializeGenericTableAvl(
    &ViPoolInfoAvl,
    VfPtComparePoolInfoCallback,
    ViPtAllocPoolInfoCallback,
    ViPtFreePoolInfoEntryCallback,
    0LL);
  _InterlockedExchange(&ViPoolInfoAvlInitialized, 1);
  RtlInitializeGenericTableAvl(
    &ViPoolStackInfoAvl,
    VfPtComparePoolStackInfoCallback,
    ViPtAllocPoolInfoCallback,
    ViPtFreeStackInfoEntryCallback,
    0LL);
  _InterlockedExchange(&ViPoolStackInfoAvlInitialized, 1);
}
