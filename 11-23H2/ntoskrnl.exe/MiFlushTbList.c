/*
 * XREFs of MiFlushTbList
 * Callers:
 *     MiAgePteWorker
 *     MiBuildForkPte
 *     MiClearDriverHotPatchPtes
 *     MiClearPteAccessedBitRange
 *     MiClearSystemAccessBits
 *     MiCloneVads
 *     MiCopyOnWrite
 *     MiCreateSystemPageTable
 *     MiCreateSystemPageTableTail
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitLargePoolVa
 *     MiDeleteEmptyPageTableTail
 *     MiDeleteNonPagedPoolTail
 *     MiDeletePteList
 *     MiDeleteSystemPagableVm
 *     MiDeleteSystemPageTableTail
 *     MiDeleteVa
 *     MiDeleteVaTail
 *     MiDemoteValidLargePageOneLevel
 *     MiFlushDirtyBitsToPfn
 *     MiFlushEnclaveTb
 *     MiFlushTbAsNeeded
 *     MiFlushTbListEarly
 *     MiFlushValidPteFromTb
 *     MiFreeBootDriverPages
 *     MiFreePhysicalPages
 *     MiFreeWsleList
 *     MiGetNextPageTablePte
 *     MiGetNextPageTableTail
 *     MiGetPteFromCopyList
 *     MiHandleForkTransitionPte
 *     MiInitializeTbFlush
 *     MiLargePageFault
 *     MiLockCode
 *     MiMakeSystemAddressValid
 *     MiMapMdlCommon
 *     MiMapMemoryDumpMdl
 *     MiMarkBootKernelStack
 *     MiMoveDirtyBitsToPfns
 *     MiPersistMdl
 *     MiProtectAweRegion
 *     MiProtectLargeKernelHalRange
 *     MiProtectPrivateMemory
 *     MiProtectSharedUserPage
 *     MiReadyReservedView
 *     MiReleaseLargePdeMappings
 *     MiReleasePtes
 *     MiReleaseSmallPteMappings
 *     MiReloadBootLoadedDrivers
 *     MiReplacePageTablePage
 *     MiReplacePfnWithGapMapping
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiResetAccessBitPte
 *     MiResetAccessBitsTail
 *     MiScrubLargeMappedPage
 *     MiSetPagingOfDriver
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSetSystemCodeProtection
 *     MiSharePages
 *     MiSimpleAgeWorkingSetTail
 *     MiSwitchToTransition
 *     MiTerminateWsleCluster
 *     MiTradeBootImagePage
 *     MiTransferFileExtent
 *     MiTrimSharedPageFromViews
 *     MiUnmapMdlCommon
 *     MiUnmapRetpolineStubs
 *     MiWalkVaRange
 *     MiWriteAwePtes
 *     MiWritePteHighLevelIsr
 *     MiWsleFlush
 *     MiZeroAndFlushPtes
 *     MiZeroPage
 *     MiZeroPageWorkMapping
 *     MmDeleteShadowMapping
 *     MmFreeLoaderBlock
 *     MmOutPageKernelStack
 *     MmProtectMdlSystemAddress
 *     MmProtectPool
 *     MmRemoveExecuteGrants
 *     MmSetAddressRangeModifiedEx
 *     MmSetPageProtection
 *     MmUnmapIoSpace
 *     MmUnmapProtectedKernelPageRange
 *     NtGetWriteWatch
 * Callees:
 *     KeFlushCurrentTbOnly
 *     KeFlushMultipleRangeCurrentTb
 *     KeFlushMultipleRangeTb
 *     KeFlushTb
 */

void __fastcall MiFlushTbList(__int64 a1)
{
  unsigned int v2; // ecx
  char v3; // r8
  unsigned __int64 v4; // r9
  _KPROCESS *Process; // rdx
  unsigned int v6; // eax
  int v7; // edx
  unsigned __int64 *v8; // rdi

  v2 = *(_DWORD *)(a1 + 12);
  if ( !v2 )
  {
    return;
  }
  v3 = *(_BYTE *)(a1 + 4);
  v4 = qword_140C65C50;
  if ( (v3 & 2) != 0 || *(_DWORD *)a1 != 1 )
  {
    v6 = *(_DWORD *)a1;
    if ( *(_DWORD *)a1 != 1 )
    {
      if ( (v3 & 8) != 0 )
      {
        v7 = 2;
      }
      else
      {
        v7 = 1;
      }
      goto LABEL_8;
    }
  }
  else
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process[2].Affinity.StaticBitmap[5] || Process->SecureState.SecureHandle )
    {
      v6 = *(_DWORD *)a1;
      v4 = -1LL;
    }
    else
    {
      v6 = *(_DWORD *)a1;
    }
  }
  v7 = 0;
LABEL_8:
  v8 = (unsigned __int64 *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 5) || *v8 > v4 )
  {
    if ( (v3 & 1) != 0 )
    {
      KeFlushCurrentTbOnly(v6);
    }
    else
    {
      KeFlushTb(v6, v7);
    }
    *(_BYTE *)(a1 + 5) = 0;
  }
  else if ( (v3 & 1) != 0 )
  {
    KeFlushMultipleRangeCurrentTb(v2, (__int64 *)(a1 + 24), v6);
  }
  else
  {
    KeFlushMultipleRangeTb(v2, (unsigned __int64 *)(a1 + 24), v6, v7);
  }
  *(_BYTE *)(a1 + 4) &= ~8u;
  *v8 = 0LL;
  *(_DWORD *)(a1 + 12) = 0;
}
