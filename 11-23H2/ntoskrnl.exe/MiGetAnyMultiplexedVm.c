/*
 * XREFs of MiGetAnyMultiplexedVm
 * Callers:
 *     HvTrimHive
 *     MiAddLoaderHalIoMappings
 *     MiApplyDriverHotPatch
 *     MiBuildPagedPool
 *     MiCapturePfnVm
 *     MiClearDriverHotPatchPtes
 *     MiClearNonPagedPtes
 *     MiCompleteSecureDriverLoad
 *     MiComputeMaximumFaultCluster
 *     MiConvertHiberPhasePages
 *     MiCopyOnWrite
 *     MiCountSharedPages
 *     MiCountSystemImageCommitment
 *     MiCreateInitialSystemWsles
 *     MiDecommitPages
 *     MiDeleteBootRange
 *     MiDeleteKernelShadowStack
 *     MiEncodeProtoFill
 *     MiExceptionForMappedVa
 *     MiFaultInPagedPool
 *     MiFreeInitializationCode
 *     MiFreeUnusedPfnPagesDpc
 *     MiGetCcAccessLog
 *     MiGetFileOnlyRanges
 *     MiGetNextNonGapPfnPage
 *     MiGetNextPageTable
 *     MiInitializeBootShadowStackPage
 *     MiInitializeDynamicBitmap
 *     MiInitializeDynamicVa
 *     MiInitializeNonPagedPool
 *     MiInitializeSystemPtes
 *     MiInitSystem
 *     MiInsertInSystemSpace
 *     MiIsCfgBitMapPageShared
 *     MiLockAndMapEntireDriver
 *     MiLockCode
 *     MiLockPagedAddress
 *     MiLockPatchIatForDV
 *     MiLockStealSystemVm
 *     MiMakeSystemAddressValid
 *     MiMakeZeroedPageTablesEx
 *     MiMapContiguousMemoryLarge
 *     MiMapImageInSystemSpace
 *     MiMapPageFileHash
 *     MiMapRetpolineStubs
 *     MiMapSystemImageWithLargePage
 *     MiMarkBootKernelStack
 *     MiMarkHiberNotCachedPages
 *     MiMarkKernelPageTablePages
 *     MiMarkLargePageMappings
 *     MiMarkNonPagedHiberPhasePages
 *     MiMarkPteDirty
 *     MiOutPageSingleKernelStack
 *     MiOutSwapKernelStackPage
 *     MiPfCompleteInPageSupport
 *     MiProbeAndLockPrepare
 *     MiProtectLargeKernelHalRange
 *     MiQueryAddressState
 *     MiRecheckCombineVm
 *     MiReleaseLargePdeMappings
 *     MiRemoveFromSystemSpace
 *     MiReplaceImportEntry
 *     MiReturnSystemVa
 *     MiSetPagingOfDriver
 *     MiSwapStackPage
 *     MiSynchronizeSystemVa
 *     MiSystemFault
 *     MiTranslatePageForCopy
 *     MiTrimSharedPageFromViews
 *     MiUnapplyDriverHotPatch
 *     MiUnloadSystemImage
 *     MiUnmapRetpolineStubs
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWsleFlush
 *     MmAddRangeToCrashDump
 *     MmAdjustWorkingSetSizeEx
 *     MmFreeLoaderBlock
 *     MmFreePoolMemory
 *     MmLogSystemShareablePfnInfo
 *     MmMapHotPatchTablePage
 *     MmMapLockedRestartPages
 *     MmProtectDriverSection
 *     MmProtectPool
 *     MmQuerySystemWorkingSetInformation
 *     MmReapplyBootPatchImports
 *     MmRemoveSystemCacheFromDump
 *     MmReturnChargesToLockPagedPool
 *     MmUnmapLockedRestartPages
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     <none>
 */

char *__fastcall MiGetAnyMultiplexedVm(int a1)
{
  __int64 v1; // rax
  char *v2; // rcx

  if ( a1 < 1 )
  {
    v1 = 3LL * a1;
    v2 = (char *)&unk_140C6F8C0;
  }
  else
  {
    v1 = 5LL * a1;
    v2 = (char *)&unk_140C69AC0;
  }
  return &v2[64 * v1];
}
