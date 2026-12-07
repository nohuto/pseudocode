/*
 * XREFs of KiStackAttachProcess
 * Callers:
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 *     ?SmStTrimWsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@_K@Z
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpForceUnlinkSecureView
 *     AlpcpPrepareViewForDelivery
 *     AlpcpRestoreWriteAccess
 *     AlpcViewDestroyProcedure
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpAttachToRegistryProcess
 *     CmpFinishSystemHivesLoad
 *     CmpMountPreloadedHives
 *     CmpStartCLFSLog
 *     CmSiAcquireProcessLockedPagesCharge
 *     CmSiProcessTupleStartFromHandle
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiSetProcessWorkingSetMaximum
 *     DbgkpMarkProcessPeb
 *     DbgkpPostFakeProcessCreateMessages
 *     DbgkpPostFakeThreadMessages
 *     DbgkQueueUserExceptionReport
 *     DbgkSendSystemDllMessages
 *     DbgkUserReportWorkRoutine
 *     EmpMapPhysicalAddress
 *     EtwpAddRegEntryToGroup
 *     EtwpCovSampEnumerateProcess
 *     EtwpEnableGuid
 *     EtwpProcessEnumCallback
 *     EtwpPsProvProcessEnumCallback
 *     EtwpRealtimeInjectEtwBuffer
 *     EtwpTiQueryVad
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpUMGLEnabled
 *     EtwpUpdateProcessTracingCallback
 *     EtwpWriteProcessEvent
 *     EtwQueryProcessTelemetryInfo
 *     EtwTraceAppStateChange
 *     ExpDebuggerWorker
 *     ExpSvmServicePageFault
 *     ExpWnfWriteStateData
 *     ExSweepHandleTable
 *     IopIsNotNativeDriverImage
 *     IopRaiseHardError
 *     IoRaiseHardError
 *     IoRemoveIoCompletion
 *     KeCopyXfdMaskToTeb
 *     KeForceAttachProcess
 *     KeSecureProcess
 *     KeStackAttachProcess
 *     KiLogUserCetSetContextIpValidationFailureWorker
 *     KiTpReadImageData
 *     KiTpWriteMemory
 *     KiUpdateProcessConcurrencyCount
 *     MiAllocateChildVads
 *     MiAllocateUserPhysicalPages
 *     MiAllocateVirtualMemory
 *     MiApplyHotPatchToLoadedDriver
 *     MiAttachWorkingSet
 *     MiCloneProcessAddressSpace
 *     MiCombineIdenticalPages
 *     MiCopyLargeVad
 *     MiCopyPagesIntoEnclave
 *     MiCopyVirtualMemory
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteFinalPageTables
 *     MiDeleteInsertedCloneVads
 *     MiEmptyAccessLogs
 *     MiFlushAllPages
 *     MiGetWorkingSetInfoEx
 *     MiGetWorkingSetInfoList
 *     MiHotPatchAllProcesses
 *     MiInsertChildVads
 *     MiInSwapSharedWorkingSetWorker
 *     MiInSwapStoreWorker
 *     MiIssueHardFault
 *     MiLoadDataIntoVsmEnclave
 *     MiLockDownWorkingSet
 *     MiLogHotPatchRundown
 *     MiMapImageForEnclaveUse
 *     MiMapImageInSystemSpace
 *     MiMapViewOfSection
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryProcessActivePatches
 *     MiScrubActiveLargePage
 *     MiUnapplyDriverHotPatch
 *     MiUnmapImageForEnclaveUse
 *     MiUnmapViewOfSection
 *     MmAssignProcessToJob
 *     MmAttachSession
 *     MmCreatePeb
 *     MmCreateShadowMapping
 *     MmCreateTeb
 *     MmDeleteShadowMapping
 *     MmDeleteTeb
 *     MmEnforceWorkingSetLimit
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmFlushVirtualMemory
 *     MmFreeVirtualMemory
 *     MmInitializeHandBuiltProcess2
 *     MmInitializeProcessAddressSpace
 *     MmIsFileMapped
 *     MmPrefetchVirtualMemory
 *     MmProbeAndLockProcessPages
 *     MmProcessWorkingSetControl
 *     MmQueryBadAddresses
 *     MmQueryVirtualMemory
 *     MmSecureVirtualMemoryAgainstWrites
 *     MmSetCommitReleaseEligibility
 *     MmUpdateOldWorkingSetPages
 *     NtCreateEnclave
 *     NtFreeUserPhysicalPages
 *     NtGetWriteWatch
 *     NtInitializeEnclave
 *     NtLoadEnclaveData
 *     NtLockVirtualMemory
 *     NtProtectVirtualMemory
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryInformationProcess
 *     NtResetWriteWatch
 *     NtSetInformationVirtualMemory
 *     NtUnlockVirtualMemory
 *     ObCloseHandleTableEntry
 *     ObDuplicateObject
 *     ObpCloseHandle
 *     ObpDecrementHandleCount
 *     ObpIncrementHandleCountEx
 *     ObSetHandleAttributes
 *     PfSnAppLaunchScenarioControl
 *     PfSnAsyncPrefetchWorker
 *     PfSnPopulateReadList
 *     PoEnergyContextStart
 *     PopStateTransitionTimeoutDispatch
 *     PsCreateMinimalProcess
 *     PsDispatchIumService
 *     PsMapSystemDlls
 *     PspAllocatePartition
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspApplyWorkingSetLimits
 *     PspApplyWorkingSetLimitsToProcess
 *     PspCatchCriticalBreak
 *     PspChangeProcessExecutionState
 *     PspCreateSecureThread
 *     PspDeleteUserStack
 *     PspInitPhase3
 *     PspIsProcessReadyForRemoteThread
 *     PspIumGetPhysicalPage
 *     PspProcessDelete
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspQueryQuotaLimits
 *     PspRundownSingleProcess
 *     PspSetQuotaLimits
 *     PspSetupReservedUserMappings
 *     PspSetupUserProcessAddressSpace
 *     PspSetupUserShadowStack
 *     PspSetupUserStack
 *     PspShutdownCsrProcess
 *     PspTrySetProcessPebThrottlingFlags
 *     PspWow64InitThread
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PspWow64SetupUserStack
 *     PspWritePebAffinityInfo
 *     PspWriteTebIdealProcessor
 *     PspWriteTebImpersonationInfo
 *     PsQueryProcessCommandLine
 *     PsQueryProcessExceptionFlags
 *     PsStartSiloMonitor
 *     PsUnregisterSiloMonitor
 *     SepAdtLogAuditRecord
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepRmCallLsa
 *     SmFirstTimeInit
 *     SmProcessStoreMemoryPriorityRequest
 *     SmQuerySystemInformation
 *     VmpPrefetchWorker
 * Callees:
 *     HvlSwitchVirtualAddressSpace
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiAttachProcess
 *     KiInSwapSingleProcess
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetAddressPolicy
 */

int __fastcall KiStackAttachProcess(_KPROCESS *BugCheckParameter1, char a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 v4; // rax
  int v5; // ebx
  unsigned __int8 CurrentIrql; // r12
  __int64 v10; // r13
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v11; // rdx
  $F4BC11DF441D99EED36C1CC87857C2C6 *v12; // r14
  struct _LIST_ENTRY *Flink; // rcx
  struct _KTHREAD *v14; // r8
  _LIST_ENTRY *v15; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  _KPROCESS *Process; // rdx
  unsigned __int64 GroupIndex; // r13
  __int64 v19; // r14
  unsigned __int64 DirectoryTableBase; // rbp
  unsigned __int64 v21; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v23; // rdx
  unsigned __int8 v24; // cl
  struct _LIST_ENTRY *v25; // rcx
  _DWORD *v26; // r8
  struct _LIST_ENTRY *Blink; // rax
  unsigned __int64 v28; // rcx
  unsigned __int8 v29; // cl
  struct _KPRCB *v30; // r9
  _DWORD *v31; // r8
  int v32; // eax
  bool v33; // zf
  int v35; // [rsp+30h] [rbp-38h] BYREF
  _KPROCESS *v36; // [rsp+38h] [rbp-30h]
  int v37; // [rsp+88h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  LODWORD(v4) = KeGetPcr()->Prcb.DpcRequestSummary;
  v5 = a2 & 2;
  CurrentIrql = 0;
  if ( (v4 & 0x10001) != 0 && (a2 & 2) == 0 || (*(_DWORD *)&BugCheckParameter1->0 & 0x800) != 0 )
  {
    KeBugCheckEx(
      5u,
      (ULONG_PTR)BugCheckParameter1,
      (ULONG_PTR)CurrentThread->ApcState.Process,
      CurrentThread->ApcStateIndex,
      KeGetPcr()->Prcb.DpcRequestSummary & 0x10001);
  }
  if ( CurrentThread->ApcState.Process == BugCheckParameter1 )
  {
    *(_QWORD *)(a3 + 32) = 1LL;
  }
  else
  {
    LODWORD(v10) = 4;
    if ( (a2 & 2) == 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v23) = 4;
        }
        else
        {
          v23 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v23;
      }
      v37 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v37);
        }
        while ( CurrentThread->ThreadLock );
      }
    }
    if ( CurrentThread->ApcStateIndex )
    {
      LODWORD(v4) = KiAttachProcess((ULONG_PTR)CurrentThread, (__int64)BugCheckParameter1, CurrentIrql, a2, a3);
    }
    else
    {
      v11 = &CurrentThread->152;
      v12 = &CurrentThread->600;
      CurrentThread->SavedApcState.Process = CurrentThread->ApcState.Process;
      CurrentThread->SavedApcState.InProgressFlags = CurrentThread->ApcState.InProgressFlags;
      CurrentThread->SavedApcState.KernelApcPending = CurrentThread->ApcState.KernelApcPending;
      CurrentThread->SavedApcState.UserApcPendingAll = CurrentThread->ApcState.UserApcPendingAll;
      Flink = CurrentThread->ApcState.ApcListHead[0].Flink;
      if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v11->ApcState.ApcListHead[0].Flink == v11 )
      {
        CurrentThread->SavedApcState.ApcListHead[0].Blink = CurrentThread->SavedApcState.ApcListHead;
        v12->SavedApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v12;
        CurrentThread->SavedApcState.KernelApcPending = 0;
      }
      else
      {
        Blink = CurrentThread->ApcState.ApcListHead[0].Blink;
        v12->SavedApcState.ApcListHead[0].Flink = Flink;
        CurrentThread->SavedApcState.ApcListHead[0].Blink = Blink;
        Flink->Blink = (struct _LIST_ENTRY *)v12;
        Blink->Flink = (struct _LIST_ENTRY *)v12;
      }
      v14 = (struct _KTHREAD *)CurrentThread->ApcState.ApcListHead[1].Flink;
      v15 = &CurrentThread->SavedApcState.ApcListHead[1];
      if ( v14 == (struct _KTHREAD *)&CurrentThread->ApcStateFill[16] )
      {
        CurrentThread->SavedApcState.ApcListHead[1].Blink = &CurrentThread->SavedApcState.ApcListHead[1];
        v15->Flink = v15;
        CurrentThread->SavedApcState.UserApcPendingAll = 0;
      }
      else
      {
        v25 = CurrentThread->ApcState.ApcListHead[1].Blink;
        v15->Flink = (struct _LIST_ENTRY *)v14;
        CurrentThread->SavedApcState.ApcListHead[1].Blink = v25;
        v14->Header.WaitListHead.Flink = v15;
        v25->Flink = v15;
      }
      CurrentThread->ApcState.ApcListHead[0].Blink = CurrentThread->ApcState.ApcListHead;
      CurrentThread->ApcState.ApcListHead[1].Blink = &CurrentThread->ApcState.ApcListHead[1];
      CurrentThread->ApcState.ApcListHead[1].Flink = &CurrentThread->ApcState.ApcListHead[1];
      v11->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v11;
      CurrentThread->ApcStateIndex = 1;
      *(_WORD *)&CurrentThread->ApcStateFill[40] = 0;
      CurrentThread->ApcState.UserApcPendingAll = 0;
      if ( (a2 & 1) == 0 && (_InterlockedExchangeAdd(&BugCheckParameter1->StackCount.Value, 8u) & 7) != 0 )
      {
        CurrentThread->ThreadLock = 0LL;
        KiInSwapSingleProcess((ULONG_PTR)CurrentThread, (__int64)BugCheckParameter1, CurrentIrql);
        v24 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu )
        {
          v26 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v24 != 2 )
          {
            v10 = (-1LL << (v24 + 1)) & 4;
          }
          v26[5] |= v10;
        }
        v35 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v35);
          }
          while ( CurrentThread->ThreadLock );
        }
      }
      CurrentThread->MiscFlags |= 0x800u;
      CurrentThread->ApcState.Process = BugCheckParameter1;
      if ( !v5 )
      {
        CurrentThread->ThreadLock = 0LL;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      Process = CurrentThread->SavedApcState.Process;
      v36 = Process;
      GroupIndex = CurrentPrcb->GroupIndex;
      v19 = 8LL * CurrentPrcb->Group + 376;
      _interlockedbittestandset64(
        (volatile signed __int32 *)((char *)&BugCheckParameter1->Header.Lock + v19),
        GroupIndex);
      DirectoryTableBase = BugCheckParameter1->DirectoryTableBase;
      if ( KiKvaShadow )
      {
        v21 = BugCheckParameter1->DirectoryTableBase;
        if ( (DirectoryTableBase & 2) != 0 )
        {
          v21 = DirectoryTableBase | 0x8000000000000000uLL;
        }
        __writegsqword(0xA000u, v21);
        KiSetAddressPolicy(BugCheckParameter1->AddressPolicy);
        Process = v36;
      }
      LODWORD(v4) = HvlEnlightenments;
      if ( (HvlEnlightenments & 1) != 0 )
      {
        LODWORD(v4) = HvlSwitchVirtualAddressSpace(DirectoryTableBase);
        Process = v36;
      }
      else
      {
        __writecr3(DirectoryTableBase);
      }
      if ( !KiFlushPcid && KiKvaShadow )
      {
        v28 = __readcr4();
        if ( (v28 & 0x20080) != 0 )
        {
          LODWORD(v4) = v28 ^ 0x80;
          __writecr4(v28 ^ 0x80);
          __writecr4(v28);
        }
        else
        {
          v4 = __readcr3();
          __writecr3(v4);
        }
      }
      _interlockedbittestandreset64((volatile signed __int32 *)((char *)&Process->Header.Lock + v19), GroupIndex);
      CurrentThread->MiscFlags &= ~0x800u;
      if ( !v5 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v29 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && CurrentIrql <= 0xFu && v29 >= 2u )
          {
            v30 = KeGetCurrentPrcb();
            v31 = v30->SchedulerAssist;
            v32 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v33 = (v32 & v31[5]) == 0;
            v31[5] &= v32;
            if ( v33 )
            {
              KiRemoveSystemWorkPriorityKick(v30);
            }
          }
        }
        LODWORD(v4) = CurrentIrql;
        __writecr8(CurrentIrql);
      }
      *(_QWORD *)(a3 + 32) = 0LL;
    }
  }
  return v4;
}
