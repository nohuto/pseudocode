/*
 * XREFs of MiGetLeafVa
 * Callers:
 *     MiClearNonPagedPtes
 *     MiCompletePrivateZeroFault
 *     MiComputePxeWalkAction
 *     MiCountSharedPages
 *     MiCrashdumpRemovePte
 *     MiDbgCopyMemoryTarget
 *     MiDbgReleaseAddress
 *     MiDbgWriteCheck
 *     MiDecommitLargePte
 *     MiDecommitPages
 *     MiDeleteEmptyPageTableCommit
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteSystemPageTable
 *     MiEvictPageTableLock
 *     MiFillSystemPtes
 *     MiFilterCrashDumpPte
 *     MiFlushDirtyBitsToPfn
 *     MiFlushValidPteFromTb
 *     MiGetNextNonGapPfnPage
 *     MiGetNextPageTable
 *     MiGetNextPageTablePte
 *     MiIdentifyPfn
 *     MiInitializeSystemPageTable
 *     MiInPagePageTable
 *     MiIsCfgBitMapPageShared
 *     MiIsPageTableDeletable
 *     MiMakeLargePageTable
 *     MiMakeValidPte
 *     MiMakeVaRangeNoAccess
 *     MiMirrorRemoveInactivePages
 *     MiMoveDirtyBitsToPfns
 *     MiPfnRangeIsZero
 *     MiPrefetchVirtualMemory
 *     MiProtectAweRegion
 *     MiQueryAddressState
 *     MiReplacePageTablePage
 *     MiReplicatePteChange
 *     MiRevertValidPte
 *     MiScrubLargePageRegions
 *     MiStealPage
 *     MiUnlockPhysicalPageByVa
 *     MiWalkPageTablesRecursively
 *     MiWriteAwePtes
 *     MiZeroInParallelWorker
 *     MiZeroLocalPages
 *     MiZeroPageWorkMapping
 *     MxCreatePfnsForPtes
 *     NtGetWriteWatch
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetLeafVa(unsigned __int64 a1)
{
  for ( ; a1 >= 0xFFFFF68000000000uLL; a1 = (__int64)(a1 << 25) >> 16 )
  {
    if ( a1 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
  }
  return a1;
}
