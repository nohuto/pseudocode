/*
 * XREFs of MiFinalizePageAttribute
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiBuildForkPte
 *     MiCombineInitialInstance
 *     MiCopyDataPageToImagePage
 *     MiHandleForkTransitionPte
 *     MiInitializeCacheFlushing
 *     MiInitializeTransitionPfn
 *     MiMigratePfn
 *     MiReplaceTransitionPage
 *     MiSplitDirectMapPage
 *     MiStealPage
 *     MiSwapNumaStandbyPage
 *     MiTradeActivePage
 *     MiZeroLocalPages
 *     MmCheckCachedPageStates
 *     MxSwapPages
 * Callees:
 *     MiChangePageAttribute
 *     MiSetPfnTbFlushStamp
 */

unsigned __int64 __fastcall MiFinalizePageAttribute(__int64 a1, int a2, int a3)
{
  if ( *(unsigned __int8 *)(a1 + 34) >> 6 != a2 )
  {
    MiChangePageAttribute(a1, a2, a3 != 0);
  }
  return MiSetPfnTbFlushStamp(a1, 0, a3);
}
