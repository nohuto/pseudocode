/*
 * XREFs of MiSetOriginalPtePfnFromFreeList
 * Callers:
 *     MiAllocateLargeProcessPagesFromCache
 *     MiAllocateSlabEntry
 *     MiChangePageAttribute
 *     MiChangePageAttributeContiguous
 *     MiCoalesceFreePages
 *     MiCombineInitialInstance
 *     MiCompleteSecureProcessFault
 *     MiConvertContiguousPages
 *     MiConvertEntireLargePageToSmall
 *     MiFinalizeImageHeaderPage
 *     MiFreeLargeInitializationCodePages
 *     MiGetLargePage
 *     MiGetPageSlist
 *     MiGetUltraPage
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockCode
 *     MiMakeVaRangePhysicallyContiguous
 *     MiPreInitializeSystemImagePage
 *     MiPreparePfnDatabasePageForFree
 *     MiProtectDriverSectionPte
 *     MiReInitializeFreeSlabPfn
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceLockedPage
 *     MiReplacePageTablePage
 *     MiReuseStandbyPage
 *     MiSlistGetFreePage
 *     MiStealPage
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPageNoDpc
 *     MiSwitchToTransition
 *     MiTradePage
 *     MiTradeTransitionPage
 *     MiUnlinkNodeLargePageHelper
 *     MiWaitForInPageComplete
 *     MiWalkEntireImage
 * Callees:
 *     MiSwizzleInvalidPte
 */

unsigned __int64 __fastcall MiSetOriginalPtePfnFromFreeList(_SLIST_ENTRY *a1)
{
  unsigned __int64 result; // rax
  unsigned __int64 *v2; // rdx

  if ( a1->Next )
  {
    result = (unsigned __int64)a1->Next & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    a1->Next = (_SLIST_ENTRY *)result;
  }
  else
  {
    result = MiSwizzleInvalidPte(128LL);
    *v2 = result;
  }
  return result;
}
