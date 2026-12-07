/*
 * XREFs of MiNotifyPageHeat
 * Callers:
 *     MiAllocateLargeZeroPages
 *     MiChangePageHeatImmediate
 *     MiDemoteLocalLargePage
 *     MiGetLargePage
 *     MiGetLargePageChain
 *     MiGetPageChain
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiProcessTransitionHeatBatch
 *     MiReplenishPageSlist
 *     MiSplitDirectMapPage
 *     MiUpdatePfnForPrefetchByPte
 *     MiWalkEntireImage
 *     MmPrefetchPagesEx
 *     MmSetPfnListInfo
 * Callees:
 *     HvlNotifyPageHeat
 *     MiLogNotifyPageHeat
 */

__int64 __fastcall MiNotifyPageHeat(__int64 a1)
{
  __int64 result; // rax

  MiLogNotifyPageHeat();
  result = HvlNotifyPageHeat(*(_DWORD *)a1, KeGetCurrentIrql() < 2u, *(_DWORD *)(a1 + 4), a1 + 16);
  *(_DWORD *)(a1 + 4) = 0;
  return result;
}
