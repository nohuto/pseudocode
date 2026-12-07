/*
 * XREFs of MiSwizzleInvalidPte
 * Callers:
 *     MiActOnPte
 *     MiAddExpansionNonPagedPool
 *     MiAllocateDummyPage
 *     MiAllocateKernelStackPages
 *     MiAssignNonPagedPoolPte
 *     MiBuildForkPageTable
 *     MiBuildForkPte
 *     MiCombineInitialInstance
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiCommitHotPatchTable
 *     MiCompletePrivateZeroFault
 *     MiCopyOnWrite
 *     MiCreateDecayPfn
 *     MiCreatePfnTemplate
 *     MiDecayNodeNowEmpty
 *     MiDecommitPages
 *     MiDeletePerSessionProtos
 *     MiDuplicateCloneLeaf
 *     MiExclusiveInsertPfnChainInList
 *     MiExpandSharedZeroCluster
 *     MiFillFileOnlyProtoAsBad
 *     MiFillPoolCommitPageTable
 *     MiFindPageFileWriteCluster
 *     MiFreeLargePages
 *     MiFreeRegistryPageRange
 *     MiGatherMappedPages
 *     MiGetKernelStackSwapSupport
 *     MiHandleForkTransitionPte
 *     MiInitializeDummyPages
 *     MiInitializeEnclavePfn
 *     MiInitializeLargeMdlLeafPfns
 *     MiInitializeMdlBatchPages
 *     MiInitializeNewPfns
 *     MiInitializePfn
 *     MiInitializePfnForOtherProcess
 *     MiInitializeReadInProgressPfn
 *     MiInitializeSharedUserData
 *     MiInitializeTransitionPfn
 *     MiInPagePageTable
 *     MiInPageSingleKernelStack
 *     MiInsertCachedPte
 *     MiIsPdeOrAboveAccessible
 *     MiLargePageFreeToZero
 *     MiLinkPoolCommitChain
 *     MiMakeDemandZeroPte
 *     MiMakeHyperPteDemandZero
 *     MiMakeLargePageTable
 *     MiMakeOutswappedPageResident
 *     MiMakePageFilePte
 *     MiMakePerSessionProtoPte
 *     MiMakeSubsectionPte
 *     MiMakeSystemLeavesNonZero
 *     MiMakeVaRangeNoAccess
 *     MiOutPageSingleKernelStack
 *     MiProtectAweRegion
 *     MiProtectPrivateMemory
 *     MiPurgeImageSection
 *     MiReservePageFileSpace
 *     MiReservePageFileSpaceForPage
 *     MiResolveProtoPteFault
 *     MiResolveSharedZeroFault
 *     MiReturnPhysicalPoolPages
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnOwnedAndActive
 *     MiSetProtectionOnSection
 *     MiSetPteTimeStamp
 *     MiSetReadOnlyOnSectionView
 *     MiSharedInsertPfnChainInList
 *     MiSplitDirectMapPage
 *     MiSplitPrivatePage
 *     MiStopPageAccessor
 *     MiSwitchToTransition
 *     MiTerminateWsleCluster
 *     MiTransferSoftwarePte
 *     MiTrimSystemImagePages
 *     MiTrimUnusedPageFileRegionsApc
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUnlinkProtectedStandbyPfn
 *     MiUnmapFrameBuffer
 *     MiUnmapMdlCommon
 *     MiUpdateLargePageSectionPfns
 *     MiUpdatePageFileHighInPte
 *     MiUpdatePfnProtection
 *     MiUpdatePrivateDemandZeroView
 *     MiUpdateTransitionPteFrame
 *     MiWriteComplete
 *     MiWriteSharedDemandZeroPte
 *     MiWriteUselessChildPte
 *     MiWsleFlush
 *     MiZeroAndFlushPtes
 *     MiZeroFault
 *     MmFreeLoaderBlock
 *     MmMapHotPatchTablePage
 *     MmOutSwapProcess
 *     MmProtectMdlSystemAddress
 *     MmProtectPool
 *     MmUnmapIoSpace
 *     MxCreatePfn
 *     MxInsertEnclaveBootPages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSwizzleInvalidPte(__int64 a1)
{
  if ( qword_140C65C00 )
  {
    if ( (qword_140C65C00 & a1) == 0 )
    {
      return a1 | qword_140C65C00;
    }
    return a1 | 0x10;
  }
  return a1;
}
