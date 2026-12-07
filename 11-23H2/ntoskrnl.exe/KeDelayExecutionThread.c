/*
 * XREFs of KeDelayExecutionThread
 * Callers:
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?StNpLeafPageIn@?$ST_STORE@USM_TRAITS@@@@SAJPEAUNP_CTX@NP_CONTEXT@@PEAX_K@Z
 *     CcCanIWrite
 *     CcCrossPartitionDrainSectionDeletion
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSectionsForPartition
 *     CcInitializeCacheMapInternal
 *     CcMapAndCopyInToCache
 *     CcPurgeCacheSection
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CmFcpConnectToAlpcServer
 *     CmpRetryBackOff
 *     CmpTransMgrCommit
 *     CmpUuidCreate
 *     DifKeDelayExecutionThreadWrapper
 *     EtwpWaitForBufferReferenceCount
 *     ExpExpandResourceOwnerTable
 *     ExpNodeHotAddProcessorWorker
 *     ExpWatchProductTypeWork
 *     FsRtlCreateSectionForDataScan
 *     HdlspPutMore
 *     InbvRotateGuiBootDisplay
 *     IoCancelThreadIo
 *     IopCancelAlertedRequest
 *     IopCancelIrpsInFileObjectList
 *     IopFreeBandwidthContract
 *     IopKeepAliveWorker
 *     IpmiLibpDelay
 *     MdlInvariantPostProcessing1
 *     MiAllocatePagesForMdl
 *     MiCheckSystemTrimEndCriteria
 *     MiCreateSectionCommon
 *     MiCreateSystemSection
 *     MiDelayFaultingThread
 *     MiFlushAllFilesystemPages
 *     MiFlushAllPagesWorker
 *     MiFlushAllStoreSwapPages
 *     MiFlushSectionInternal
 *     MiGatherMappedPages
 *     MiGatherPagefilePages
 *     MiGetReadyInPageBlock
 *     MiHandleForkTransitionPte
 *     MiMakeOutswappedPageResident
 *     MiMappedPageWriter
 *     MiMarkHugePfnBad
 *     MiRemoveUnusedSegments
 *     MiWalkEntireImage
 *     MmAccessFault
 *     MmCreateSpecialImageSection
 *     MmFlushSection
 *     MmFlushVirtualMemory
 *     MmGetSystemRoutineAddress
 *     MmManagePartitionMemoryInformation
 *     MmVirtualAccessFault
 *     NtCancelIoFile
 *     NtCreateJobObject
 *     NtDelayExecution
 *     NtNotifyChangeSession
 *     NtSetInformationProcess
 *     PfpOpenHandleCreate
 *     PfTLoggingWorker
 *     PiCreateDriverDataDirectoryRoot
 *     PipEventRemovalCheckOpenHandles
 *     PnpAllocateCriticalMemory
 *     PnpBootDeviceWait
 *     PnpCompleteDeviceEvent
 *     PoBlockConsoleSwitch
 *     PoBroadcastSystemState
 *     PopAcquireAdaptiveLock
 *     PopAllocateIrp
 *     PopPolicyWorkerNotify
 *     PoShutdownBugCheck
 *     PspExitThread
 *     StartFirstUserProcess
 *     sub_14066E250
 *     sub_140A4FC5C
 *     ViThunkHookExportAddress
 *     WheaRemoveErrorSource
 * Callees:
 *     KeYieldExecution
 *     KiBeginThreadWait
 *     KiCheckDueTimeExpired
 *     KiCheckWaitNext
 *     KiCommitThreadWait
 *     KiFastExitThreadWait
 */

NTSTATUS __stdcall KeDelayExecutionThread(KPROCESSOR_MODE WaitMode, BOOLEAN Alertable, PLARGE_INTEGER Interval)
{
  struct _KTHREAD *CurrentThread; // rbp
  NTSTATUS v4; // ebx
  NTSTATUS result; // eax
  char v9; // al
  unsigned __int64 v10; // r12
  int v11; // r13d
  NTSTATUS v12; // r15d
  int v13; // ecx
  NTSTATUS v14; // eax
  unsigned __int8 CurrentIrql; // r8
  _DWORD *SchedulerAssist; // r10
  __int64 v17; // rdx
  unsigned __int64 v18; // [rsp+30h] [rbp-48h] BYREF
  char v19; // [rsp+90h] [rbp+18h]
  int v20; // [rsp+98h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = 0;
  v18 = 0LL;
  v20 = 0;
  if ( !Interval->QuadPart && WaitMode && !Alertable && (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 )
  {
    return KeYieldExecution(0);
  }
  v9 = KiCheckWaitNext((__int64)CurrentThread, (__int64)Interval, 1, &v18, &v20);
  v10 = v18;
  v11 = v20;
  v19 = v9;
  while ( 1 )
  {
    result = KiBeginThreadWait((__int64)CurrentThread, WaitMode, 4, Alertable);
    v12 = result;
    if ( result )
    {
      break;
    }
    if ( (unsigned int)KiCheckDueTimeExpired((__int64)CurrentThread, v11, v10) )
    {
      KiFastExitThreadWait(KeGetCurrentPrcb(), (__int64)CurrentThread, v19);
      if ( !Interval->QuadPart )
      {
        return KeYieldExecution(0);
      }
      return v12;
    }
    CurrentThread->WaitBlock[0].Object = (PVOID)-1LL;
    CurrentThread->WaitBlockFill4[17] = 5;
    CurrentThread->WaitBlockCount = 1;
    v14 = KiCommitThreadWait(v13, (int)CurrentThread + 320, v11, v10, 0LL);
    if ( v14 != STATUS_KERNEL_APC )
    {
      if ( v14 != STATUS_TIMEOUT )
      {
        return v14;
      }
      return v4;
    }
    v19 = 0;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v17) = 4;
      }
      else
      {
        v17 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      v10 = v18;
      v11 = v20;
      SchedulerAssist[5] |= v17;
    }
    CurrentThread->WaitIrql = CurrentIrql;
  }
  return result;
}
