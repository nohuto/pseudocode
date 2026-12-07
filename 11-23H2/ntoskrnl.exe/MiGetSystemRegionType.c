/*
 * XREFs of MiGetSystemRegionType
 * Callers:
 *     MiActivePageClaimCandidate
 *     MiAddPrivateFixupEntryForSystemImage
 *     MiAddWorkingSetEntries
 *     MiApplyHotPatchToLoadedDriver
 *     MiBackSystemImageWithPagefile
 *     MiCheckPteRelease
 *     MiClearDriverHotPatchPtes
 *     MiCompletePrivateZeroFault
 *     MiCompleteProtoPteFault
 *     MiCompleteSecureDriverLoad
 *     MiCopyOnWrite
 *     MiCountSystemImageCommitment
 *     MiCrashdumpRemovePte
 *     MiDbgCopyMemoryTarget
 *     MiDbgMarkPfnModified
 *     MiDriverLoadSucceeded
 *     MiFaultInProbeAddress
 *     MiFilterCrashDumpPte
 *     MiGetPhysicalAddress
 *     MiGetSessionIdForVa
 *     MiGetSystemAddressForImage
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiImagePagable
 *     MiInitializeColorBase
 *     MiInitializeDynamicBitmap
 *     MiInitializeSystemPageTable
 *     MiIsAddressGlobal
 *     MiIssueHardFaultIo
 *     MiLockCode
 *     MiLockdownSections
 *     MiLockPatchIatForDV
 *     MiLockPfnByPte
 *     MiLockStealSystemVm
 *     MiMakeDriverPagesPrivate
 *     MiMakeTransitionHeatBatch
 *     MiMakeZeroedPageTablesEx
 *     MiMapRetpolineStubs
 *     MiMapSystemImage
 *     MiMarkBootGuardPage
 *     MiMigratePfn
 *     MiObtainSectionForDriver
 *     MiPerformFixups
 *     MiPfnIsNonPagedPool
 *     MiPrefetchRestOfCluster
 *     MiPrefetchVirtualMemory
 *     MiProtectSystemImage
 *     MiRealVaToFlushType
 *     MiRemoveWsle
 *     MiRemoveWsleList
 *     MiReplaceImportEntry
 *     MiReplacePageTablePage
 *     MiReplaceTransitionPage
 *     MiReplicatePteChange
 *     MiResolveImageReferences
 *     MiResolvePageFileFault
 *     MiReturnSystemImageAddress
 *     MiRevertValidPte
 *     MiSessionUnloadAllImages
 *     MiSetSystemCodeProtection
 *     MiStoreCheckCandidatePage
 *     MiSwapStackPage
 *     MiSystemFault
 *     MiSystemImageHasPrivateFixups
 *     MiTranslatePageForCopy
 *     MiTrimSharedPageFromViews
 *     MiUnapplyDriverHotPatch
 *     MiUnloadApproved
 *     MiUnloadSystemImage
 *     MiUnlockDriverCode
 *     MiViewMayContainPage
 *     MiWaitForInPageComplete
 *     MmAddRangeToCrashDump
 *     MmAllocateSecurePoolMemory
 *     MmBuildMdlForNonPagedPool
 *     MmChangeImageProtection
 *     MmCopyMemory
 *     MmFreeContiguousMemory
 *     MmFreeSecurePoolMemory
 *     MmIsNonPagedSystemAddressValid
 *     MmLockRegistryRecoverySections
 *     MmMapHotPatchTablePage
 *     MmPageEntireDriver
 *     MmProtectDriverSection
 *     MmProtectPool
 *     MmVerifyCallbackFunctionCheckFlags
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetSystemRegionType(unsigned __int64 a1)
{
  if ( a1 < 0xFFFF800000000000uLL )
  {
    return 0LL;
  }
  else
  {
    return byte_140C6A498[((a1 >> 39) & 0x1FF) - 256];
  }
}
