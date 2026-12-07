/*
 * XREFs of MiDecrementShareCount
 * Callers:
 *     MiAddPageToInsertList
 *     MiAddSystemPageTableToList
 *     MiClearDriverHotPatchPtes
 *     MiCombineWithExisting
 *     MiCompletePrivateZeroFault
 *     MiCopyOnWrite
 *     MiDecrementLargeSubsections
 *     MiDecrementProtoShareCounts
 *     MiDeletePteList
 *     MiDeletePteRun
 *     MiDeleteTopLevelPage
 *     MiDuplicateCloneLeaf
 *     MiFinishLastForkPageTable
 *     MiFreeContiguousPages
 *     MiFreeRegistryPageRange
 *     MiFreeUnmappedPageTables
 *     MiInitializeProtoPfn
 *     MiLockAndDecrementShareCount
 *     MiMakeSystemCacheRangeValid
 *     MiOutPageSingleKernelStack
 *     MiPurgeImageSection
 *     MiPurgeSubsection
 *     MiRestoreTransitionPte
 *     MiRewriteTrimPteAsDemandZero
 *     MiSharePages
 *     MiTradeBootImagePage
 *     MiTrimSystemImagePages
 *     MiUnlockMdlWritePages
 *     MiWsleFree
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmOutSwapProcess
 *     MmUnmapViewInSystemCache
 * Callees:
 *     MiBadShareCount
 *     MiPfnShareCountIsZero
 */

__int64 __fastcall MiDecrementShareCount(ULONG_PTR a1)
{
  __int64 v1; // rdx

  if ( (*(_BYTE *)(a1 + 34) & 7) != 6 )
  {
    MiBadShareCount(a1);
  }
  v1 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = v1 ^ (((v1 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ v1) & 0x3FFFFFFFFFFFFFFFLL;
  if ( (v1 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
  {
    return MiPfnShareCountIsZero(a1, 0LL);
  }
  else
  {
    return 2LL;
  }
}
