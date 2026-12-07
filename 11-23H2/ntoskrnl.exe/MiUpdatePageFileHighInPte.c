/*
 * XREFs of MiUpdatePageFileHighInPte
 * Callers:
 *     MiActOnPte
 *     MiAllocateLargeZeroPages
 *     MiBuildReservationCluster
 *     MiClearDriverHotPatchPtes
 *     MiClearPageFileHash
 *     MiConvertContiguousPages
 *     MiCopyPfnEntryEx
 *     MiCreateBootSlabEntries
 *     MiCreatePfnTemplate
 *     MiDemoteLocalLargePage
 *     MiDrainZeroLookasides
 *     MiEnableNewPfns
 *     MiFinishLargePageFree
 *     MiFreeReservationRun
 *     MiGetLargePage
 *     MiGetLargePageChain
 *     MiHandleBootImage
 *     MiInitializeAllResidentPageBasePfns
 *     MiInitializeMdlBatchPages
 *     MiInitializeMdlPfn
 *     MiInsertLargePageChain
 *     MiLargeFreePageToMdl
 *     MiLargePageFreeToZero
 *     MiLargePagePromote
 *     MiMapPageFileHash
 *     MiOutSwapWorkingSetPte
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReservePageFileSpace
 *     MiResolvePageFileFault
 *     MiRestoreTransitionPte
 *     MiStoreWriteModifiedPages
 *     MiTransferSoftwarePte
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkNodeLargePageHelper
 *     MiWriteComplete
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmMapHotPatchTablePage
 * Callees:
 *     MiSwizzleInvalidPte
 */

__int64 __fastcall MiUpdatePageFileHighInPte(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax

  v2 = 0;
  if ( a1 )
  {
    if ( qword_140C65C00 )
    {
      if ( (a1 & 0x10) != 0 )
      {
        LODWORD(a1) = a1 & 0xFFFFFFEF;
      }
      else
      {
        LODWORD(a1) = ~(_DWORD)qword_140C65C00 & a1;
      }
    }
    v2 = a1;
  }
  return MiSwizzleInvalidPte((a2 << 32) | v2);
}
