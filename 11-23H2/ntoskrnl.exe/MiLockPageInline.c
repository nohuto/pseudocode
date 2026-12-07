/*
 * XREFs of MiLockPageInline
 * Callers:
 *     KiInSwapProcesses
 *     MiActivePageClaimCandidate
 *     MiAddExpansionNonPagedPool
 *     MiAddToReservationCluster
 *     MiAllocateContiguousMemory
 *     MiAllocateDummyPage
 *     MiAssignInitialPageAttribute
 *     MiBuildForkPageTable
 *     MiBuildMappedCluster
 *     MiBuildReservationCluster
 *     MiCapturePfnVm
 *     MiCaptureProtectionFromLockedProto
 *     MiChangeAwePageAttributes
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiChangePageAttributeContiguous
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCheckProtoPtePageState
 *     MiClearPfnImageVerified
 *     MiCoalesceActivePagesIntoFree
 *     MiCoalesceFreeLargePages
 *     MiCompletePrivateZeroFault
 *     MiCompleteProtoPteFault
 *     MiCopyPage
 *     MiCopySinglePage
 *     MiCreateDecayPfn
 *     MiDecayPfnFullyInitialized
 *     MiDecrementHugeContext
 *     MiDecrementProtoShareCounts
 *     MiDeleteEnclavePage
 *     MiDeleteSubsectionLargePages
 *     MiDeleteTopLevelPage
 *     MiDemoteCombinedPte
 *     MiDoubleLockMdlPage
 *     MiDoubleUnlockMdlPage
 *     MiDrainZeroLookasides
 *     MiDuplicateCloneLeaf
 *     MiEnableNewPfns
 *     MiExtendPagingFileMaximum
 *     MiFillNoReservationCluster
 *     MiFinalizeImageHeaderPage
 *     MiFindContiguousPagesEx
 *     MiFinishHardFault
 *     MiFinishLargePageFree
 *     MiFinishLastForkPageTable
 *     MiFreeBootDriverPages
 *     MiFreeBootPageTable
 *     MiFreeContiguousLargePageRun
 *     MiFreeContiguousPages
 *     MiFreeLargeInitializationCodePages
 *     MiFreeLargePageChain
 *     MiFreeLargePages
 *     MiFreeLargeZeroPages
 *     MiFreeMdlPageRun
 *     MiFreeModifiedReservations
 *     MiFreePageFileHashPfns
 *     MiFreePagesFromMdl
 *     MiFreePhysicalPageChain
 *     MiFreeSecureKernelPage
 *     MiFreeSmallPageFromMdl
 *     MiFreeUnmappedPageTables
 *     MiGatherMappedPages
 *     MiGatherPagefilePages
 *     MiGetLargePageChain
 *     MiGetPageForHeader
 *     MiGetPagePrivilege
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiGetSlabPage
 *     MiGetSystemPage
 *     MiHotRemoveHugeRange
 *     MiInitializeBootShadowStackPage
 *     MiInitializeEnclavePfn
 *     MiInitializeLargeNonPagedPoolLeafFrames
 *     MiInitializePfn
 *     MiInitializePfnForOtherProcess
 *     MiInitializeSharedUserData
 *     MiInitializeSystemPageTable
 *     MiInPageSingleKernelStack
 *     MiLargeFreePageToMdl
 *     MiLocateSharedPageViews
 *     MiLockAndDecrementShareCount
 *     MiLockAndIncrementShareCount
 *     MiLockAndInsertPageInFreeList
 *     MiLockNonPagedPoolPte
 *     MiLockOwnedProtoPage
 *     MiLockPage
 *     MiLockPageAndSetDirty
 *     MiLockProtoPage
 *     MiLockTransitionLeafPageEx
 *     MiLogMdlRangeEvent
 *     MiMakeOutswappedPageResident
 *     MiMakePageAvoidRead
 *     MiMakePageBad
 *     MiMakeProtoAddressValid
 *     MiMakeSystemCachePteValid
 *     MiMakeSystemCacheRangeValid
 *     MiMapArbitraryPage
 *     MiMapPageFileHash
 *     MiMapSystemCachePage
 *     MiMarkFileOnlyPfnBad
 *     MiMarkMdlComplete
 *     MiMarkPfnTradable
 *     MiMarkPfnVerified
 *     MiMigratePfn
 *     MiMirrorPerformBrownWrites
 *     MiMoveLargeFreePage
 *     MiMoveModifiedPagesToCompressList
 *     MiPreInitializeSystemImagePage
 *     MiPrepareLargePageSubPageForFree
 *     MiPrivateFixup
 *     MiPruneStandbyPages
 *     MiPurgeBadFileOnlyPages
 *     MiPurgeZeroList
 *     MiReadyLargeAwePageForFree
 *     MiReadyLargePageToFree
 *     MiReferencePagePartition
 *     MiReleaseArbitraryPage
 *     MiReleaseFreshPage
 *     MiReleaseInPageRefs
 *     MiRelockProtoPoolPage
 *     MiRemoveBadPages
 *     MiResolveProtoPteFault
 *     MiReturnBadPagesToBadList
 *     MiReturnEnclavePage
 *     MiReturnPfnList
 *     MiReturnPfnReferenceCount
 *     MiReturnPhysicalPoolPages
 *     MiScrubLargePage
 *     MiSetPageTablePfnBuddy
 *     MiSetPfnOwnedAndActive
 *     MiSharePages
 *     MiSplitDirectMapPage
 *     MiStealPage
 *     MiStoreMarkLockedPagesModified
 *     MiStoreModifiedWriteComplete
 *     MiStoreUpdatePagefileHash
 *     MiStoreWriteModifiedPages
 *     MiSwapStackPage
 *     MiSwitchToTransition
 *     MiTradeBootImagePage
 *     MiTradePage
 *     MiTradeTransitionPage
 *     MiTransferPartitionPageRun
 *     MiTrimSharedPage
 *     MiTrimSharedPageFromViews
 *     MiUnlockCodePage
 *     MiUnlockPagedAddress
 *     MiUnlockStoreLockedPages
 *     MiUnmapMdlCommon
 *     MiUpdateBadPfnIdentity
 *     MiUpdateEnclavePfnProtection
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiUpdateLargePageSectionPfns
 *     MiValidatePagefilePageHash
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForInPageComplete
 *     MiWakeWaitersForAweCacheAttributeChange
 *     MiWalkEntireImage
 *     MiWriteComplete
 *     MiWritePageFileHash
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 *     MmDbgMarkPfnModifiedWorker
 *     MmGetPageBadStatus
 *     MmMarkPhysicalMemoryAsBad
 *     MmProtectPool
 *     MxCreateFreePfns
 *     MxRelocatePageTables
 *     MxSwapPages
 * Callees:
 *     KeYieldProcessorEx
 */

__int64 __fastcall MiLockPageInline(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r8
  __int64 v5; // r9
  int v6; // [rsp+30h] [rbp+8h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v5) = 4;
    }
    else
    {
      v5 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v5;
  }
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v6);
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  return CurrentIrql;
}
