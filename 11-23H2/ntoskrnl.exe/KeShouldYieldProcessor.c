/*
 * XREFs of KeShouldYieldProcessor
 * Callers:
 *     IopMcShouldYield
 *     MiAddPagesToEnclave
 *     MiArePageContentsZero
 *     MiChangePageAttributeBatch
 *     MiChangePageAttributeContiguous
 *     MiCloneVads
 *     MiCommitEnclavePages
 *     MiCommitPoolMemory
 *     MiConvertSmallPageRangeToLarge
 *     MiDecommitHardwareEnclavePages
 *     MiDecrementLargeSubsections
 *     MiDeleteStaleCacheMaps
 *     MiDeleteSystemPagableVm
 *     MiDemoteSlabEntriesDpc
 *     MiDereferenceIoPages
 *     MiDispatchFault
 *     MiDoGangAssignment
 *     MiEnableLargeSubsection
 *     MiFillPoolCommitPageTable
 *     MiGetFreeLargePagesSearchTypes
 *     MiGetPageChain
 *     MiGetWorkingSetInfoList
 *     MiHugePageOperation
 *     MiInitializeDynamicPfns
 *     MiInitializeLargeMdlLeafPfns
 *     MiInsertViewOfPhysicalSection
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapUserLargePages
 *     MiMarkHugeRangeIoPfnDeleted
 *     MiMoveDirtyBitsToPfns
 *     MiPreparePhysicalPagesMdlForFree
 *     MiProbePacketContended
 *     MiProtectEnclavePages
 *     MiProtectPrivateMemory
 *     MiQueryAddressSpan
 *     MiQueryVaPhysicalContiguity
 *     MiReferenceIoPages
 *     MiRemoveMappedPtes
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiScrubLargeMappedPage
 *     MiSetGraphicsPtes
 *     MiSetProtectionOnSection
 *     MiSharePages
 *     MiSoftFaultMappedView
 *     MiTransferPartitionPageRun
 *     MiUnlinkBadPages
 *     MiUnlockMdlWritePages
 *     MiUpdatePrivateDemandZeroView
 *     MiVadRangeIsIoSpace
 *     MiWalkVaRange
 *     MiWriteAwePtes
 *     MiWritePageFileHash
 *     MiZeroPageCalibrateDpc
 *     MmPurgeSection
 *     MmUnlockPages
 *     NtGetWriteWatch
 *     NtLockVirtualMemory
 *     NtUnlockVirtualMemory
 * Callees:
 *     EtwTraceShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 */

LOGICAL KeShouldYieldProcessor(void)
{
  struct _KPRCB *CurrentPrcb; // rax
  LOGICAL v1; // edi
  int v2; // r8d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // ebx
  unsigned int DpcTimeCount; // ebp
  _KTHREAD *NextThread; // rcx
  int v8; // esi
  struct _KPRCB *v9; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v11; // eax
  signed __int32 v12; // ett

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = 0;
  v2 = 0;
  DpcRequestSummary = CurrentPrcb->DpcRequestSummary;
  DpcWatchdogCount = CurrentPrcb->DpcWatchdogCount;
  DpcTimeCount = CurrentPrcb->DpcTimeCount;
  if ( (DpcRequestSummary & 1) != 0 )
  {
    v8 = 1;
    v2 = 1;
    if ( DpcTimeCount > 7 )
    {
      if ( CurrentPrcb->QuantumEnd )
      {
        goto LABEL_14;
      }
      goto LABEL_10;
    }
    goto LABEL_6;
  }
  if ( !CurrentPrcb->NestingLevel )
  {
    if ( (DpcRequestSummary & 0x1E) != 0 )
    {
      v8 = 2;
      goto LABEL_14;
    }
    if ( CurrentPrcb->QuantumEnd )
    {
      v8 = 3;
      goto LABEL_14;
    }
    NextThread = CurrentPrcb->NextThread;
    if ( NextThread && NextThread != CurrentPrcb->CurrentThread )
    {
      v8 = 4;
      goto LABEL_14;
    }
LABEL_6:
    if ( DpcWatchdogCount <= 7 )
    {
      return 0;
    }
    if ( !v2 )
    {
LABEL_21:
      _disable();
      CurrentPrcb->DpcWatchdogCount = 0;
      CurrentPrcb->DpcTimeCount = 0;
      v9 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v9->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v11 = *SchedulerAssist;
        do
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
        }
        while ( v12 != v11 );
        if ( (v11 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v9);
        }
      }
      _enable();
      v8 = 0;
      goto LABEL_14;
    }
    goto LABEL_10;
  }
  if ( DpcWatchdogCount <= 7 )
  {
    return 0;
  }
  if ( CurrentPrcb->QuantumEnd )
  {
    v8 = 7;
    goto LABEL_14;
  }
LABEL_10:
  if ( (DpcRequestSummary & 0x1E) != 0 )
  {
    v8 = 5;
    goto LABEL_14;
  }
  if ( CurrentPrcb->CurrentThread == CurrentPrcb->IdleThread )
  {
    goto LABEL_21;
  }
  v8 = 6;
LABEL_14:
  if ( (DWORD1(PerfGlobalGroupMask) & 0x4000000) != 0 )
  {
    EtwTraceShouldYieldProcessor(v8, DpcWatchdogCount, DpcTimeCount);
  }
  LOBYTE(v1) = v8 != 0;
  return v1;
}
