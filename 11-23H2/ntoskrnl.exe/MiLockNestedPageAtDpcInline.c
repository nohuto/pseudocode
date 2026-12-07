/*
 * XREFs of MiLockNestedPageAtDpcInline
 * Callers:
 *     MiBuildReservationCluster
 *     MiClearDriverHotPatchPtes
 *     MiCombineInitialInstance
 *     MiDeleteBatch
 *     MiDeleteClusterSection
 *     MiDemoteSlabEntry
 *     MiDuplicateCloneLeaf
 *     MiGetBaseResidentPage
 *     MiHandleCollidedFault
 *     MiHandleForkTransitionPte
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiInitializePfn
 *     MiInitializeTransitionPfn
 *     MiLockLeafPage
 *     MiMigratePfn
 *     MiObtainProtoReference
 *     MiReplacePageOfProtoPool
 *     MiReplacePageTablePage
 *     MiReplaceTransitionPage
 *     MiRepointPteAtExtendedStandby
 *     MiRestoreTransitionPte
 *     MiRewriteTrimPteAsDemandZero
 *     MiSplitDirectMapPage
 *     MiStackTheftFreezeProcessors
 *     MiStealPage
 *     MiSwapHardFaultPage
 *     MiSwapStackPage
 *     MiSwapStackPageNoDpc
 *     MiTradeActivePage
 *     MiTradeBootImagePage
 *     MiUnlockNestedProtoPoolPage
 *     MiWaitForCollidedFaultComplete
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmCheckCachedPageStates
 *     MmMapHotPatchTablePage
 *     MxSwapPages
 * Callees:
 *     KeYieldProcessorEx
 */

__int64 __fastcall MiLockNestedPageAtDpcInline(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v3);
      result = *(_QWORD *)(a1 + 24);
    }
    while ( result < 0 );
  }
  return result;
}
