/*
 * XREFs of MiGetPteAddress
 * Callers:
 *     MiAllocateKernelCfgBitmapPageTables
 *     MiApplyHotPatchToLoadedDriver
 *     MiCopyPagesIntoEnclave
 *     MiDecommitEnclavePages
 *     MiDecommitRegion
 *     MiDeleteSparseRange
 *     MiExpandPartitionIds
 *     MiFindDriverNonPagedSections
 *     MiFreeInitializationCode
 *     MiGetLargePagesForSystemMapping
 *     MiGetSystemAddressForImage
 *     MiIdentifyImageDiscardablePages
 *     MiInitializeDynamicBitmap
 *     MiInitializeShadowPageTable
 *     MiMapNewPfns
 *     MiMapPatchTable
 *     MiMapSystemImage
 *     MiMapSystemImageWithLargePage
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiProtectLargeKernelHalRange
 *     MiProtectSystemImage
 *     MiReferenceIncomingPhysicalPages
 *     MiReleaseHotPatchResources
 *     MiReserveDriverPtes
 *     MiResidentPagesForSpan
 *     MiReturnSystemImageAddress
 *     MiSnapDriverRange
 *     MiTerminateHardwareEnclave
 *     MiUnloadSystemImage
 *     MiUnlockDriverCode
 *     MiUnlockDriverPages
 *     MiUnlockEntireDriver
 *     MiUnmapLargeDriver
 *     MiUnmapLockedPagesInUserSpace
 *     MmAllocateIsrStack
 *     MmCommitSessionMappedView
 *     MmCreateShadowMapping
 *     MmDeleteShadowMapping
 *     MmFreeBootRegistry
 *     MmFreeIndependentPages
 *     MmFreeIsrStack
 *     MmFreeMappingAddress
 *     MmFreeNonCachedMemory
 *     MmFreeSystemCacheReserveView
 *     MmInvalidateDumpAddresses
 *     MmLockPreChargedPagedPool
 *     MmMapProtectedKernelPage
 *     MmMarkHiberRange
 *     MmPageEntireDriver
 *     MmReleaseDumpHibernateResources
 *     MmResetDriverPaging
 *     MmReturnChargesToLockPagedPool
 *     MmStoreAllocateVirtualMemory
 *     MmUnlockPreChargedPagedPool
 *     MmUnmapLockedRestartPages
 *     MmUnmapProtectedKernelPageRange
 *     NtMapUserPhysicalPages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetPteAddress(unsigned __int64 a1)
{
  return ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
}
