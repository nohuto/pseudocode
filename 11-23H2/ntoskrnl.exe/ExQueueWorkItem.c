/*
 * XREFs of ExQueueWorkItem
 * Callers:
 *     ?SmHighMemPriorityWatchdogTimerCallback@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_KTIMER2@@PEAX@Z
 *     ?SmStoreTerminate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_ETW_TERMINATION_REASON@@J@Z
 *     ?TlgAggregateInternalFlushTimerCallbackKernelMode@@YAXPEAU_EX_TIMER@@PEAX@Z
 *     CarDoLiveDump
 *     CcBcbProfiler
 *     CcQueueAsyncGetDeviceGuid
 *     CcSetupWatchForRegistryChanges
 *     CcTelemetryPeriodicTimerDpc
 *     CmpArmDelayedCloseTimer
 *     CmpCanGrowHive
 *     CmpClaimGlobalQuota
 *     CmpDelayFreeRMDpcRoutine
 *     CmpDeleteKeyObject
 *     CmpDiskFullWarning
 *     CmpDoQueueLateUnloadWorker
 *     CmpDoQueueSystemHiveHysteresis
 *     CmpForceFlushForCoalescing
 *     CmpFreezeThawDpcRoutine
 *     CmpLazyCommitDpcRoutine
 *     CmpSignalDeferredPosts
 *     CmpWorkItemQueueWork
 *     DbgkpWerCaptureLiveFullDump
 *     DbgkQueueUserExceptionReport
 *     EmpQueueRuleUpdateState
 *     EmRemoveBadS3PagesCallback
 *     EtwpCompressionDpc
 *     EtwpContainerStateWnfCallback
 *     EtwpCoverageFlushTimerCallback
 *     EtwpCoverageResetTimerCallback
 *     EtwpCrimsonProvEnableCallback
 *     EtwpQueuePerfMemInfoWorkItem
 *     EtwpTiAsyncVadQueryEventWrite
 *     EtwTelemetryCoverageReport
 *     ExpCenturyDpcRoutine
 *     ExpDebuggerDpcRoutine
 *     ExpHotAddProcessorToWorkers
 *     ExpHpGCTimerCallback
 *     ExpNextYearDpcRoutine
 *     ExpNodeHotAddProcessorWorker
 *     ExpSvmDpcRoutine
 *     ExpTimeRefreshDpcRoutine
 *     ExpTimeZoneDpcRoutine
 *     ExpTrackRaiseLimitNotification
 *     ExpWaitForFastResource2
 *     ExpWaitForResource
 *     ExpWnfStartKernelDispatcher
 *     ExpWorkQueueManagerThread
 *     FsRtlInitializeSmssEvent
 *     HalpAcpiDetectPiix4
 *     HalpAcpiPopulateTableCache
 *     HalpBlkWdTimerRoutine
 *     HalpCmcDeferredRoutine
 *     HalpGenericPolledDpcRoutine
 *     HalpQueueMapBufferWorker
 *     HvlpInitializeSvmIommuSupport
 *     HvlpIommuPrqDpcRoutine
 *     IoDecrementKeepAliveCount
 *     IoFreeAdapterChannelV3
 *     IoIncrementKeepAliveCount
 *     IoInitSystemPreDrivers
 *     IopCompleteUnloadOrDelete
 *     IopCopyCompleteReadIrp
 *     IopDeviceEjectComplete
 *     IopEjectDevice
 *     IopErrorLogDpc
 *     IopLoadDriverImage
 *     IopSendMessageToTrackService
 *     IopUnloadDriver
 *     IoRaiseHardError
 *     IoRaiseInformationalHardError
 *     IoReplacePartitionUnit
 *     IoReportTargetDeviceChangeAsynchronous
 *     IoRequestDeviceEjectEx
 *     IovpUnloadDriver
 *     IoWMIWriteEvent
 *     IoWriteErrorLogEntry
 *     KdpTimeSlipDpcRoutine
 *     KeBalanceSetManager
 *     KiAltContextWorkQueueAddItem
 *     KiAltReturnDpcRoutine
 *     KiIdealProcessorRebalancerTimerCallback
 *     KiLogUserCetSetContextIpValidationFailure
 *     KiScheduleBugcheckRecoveryWorkItem
 *     LogFwReport
 *     LZNT1DecompressChunkNewThread
 *     MiCheckLogPinDriverAddresses
 *     MiCompleteProtoPteFault
 *     MiDereferenceIoPages
 *     MiFlushControlArea
 *     MiFreeCombineBlock
 *     MiFreeUnusedPfnPagesDpc
 *     MiInitSystem
 *     MiNoPagesLastChance
 *     MiPageNotZero
 *     MiReAcquireOutSwappedProcessCommit
 *     MiRemovePendingBadPageNode
 *     MiRemovePhysicalMemory
 *     MiWakeBadPageSignalThread
 *     MiWakeFileOnlyReaper
 *     MiWriteComplete
 *     MiZeroAllPageFiles
 *     MmDuplicateMemory
 *     MmReportParkedProcessors
 *     MmSetAccessLogging
 *     NtNotifyChangeSession
 *     ObpDeferObjectDeletion
 *     ObpDeferPushRefDerefInfo
 *     ObpProcessRemoveObjectDpcWorker
 *     PerfDiagpRequestState
 *     PeriodicCaptureStateTimerCallback
 *     PfpPowerActionDpcRoutine
 *     PfSnEndProcessTrace
 *     PfSnGetFileInformation
 *     PfSnPowerBoostDpc
 *     PfSnPrefetchScenario
 *     PfSnPrefetchSections
 *     PfSnPrefetchSectionsCleanup
 *     PfSnTraceGetLogEntry
 *     PfSnTraceTimerRoutine
 *     PfSnTracingStateDpcRoutine
 *     PiDqObjectManagerHandleObjectEvent
 *     PiDqObjectManagerMakeInconsistent
 *     PiDrvDbLoadNode
 *     PiDrvDbUnloadNodeDpcRoutine
 *     PiDrvDbUnloadNodeWorkerCallback
 *     PiProcessNewDeviceNodeAsync
 *     PiProfileUpdateDeviceTree
 *     PipUpdateSetupOobeCompleteWnfCallback
 *     PiUEventNotifyUserMode
 *     PiUEventQueueBroadcastEventEntry
 *     PnpBootPhaseComplete
 *     PnpChainDereferenceComplete
 *     PnpInsertEventInQueue
 *     PnpRequestDeviceAction
 *     PnprInitiateReplaceOperation
 *     PnpUnlockDeviceActionQueue
 *     PoFxSetTargetDripsDevicePowerState
 *     PoLatencySensitivityHint
 *     PoNotifyMediaBuffering
 *     PopBatteryAdd
 *     PopBatteryQueueWork
 *     PopBatteryWakeDpc
 *     PopCadHpmiPnpNotification
 *     PopCheckForWork
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 *     PopDiagTraceControlCallback
 *     PopEnsureCoalescingWorkerWillRun
 *     PopEsWorkItemSchedule
 *     PopFanAdd
 *     PopFanIrpComplete
 *     PopFxNotifySxTransitionState
 *     PopFxReinitializeAccountingInstance
 *     PopIdleAoAcDozeS4TimerCallback
 *     PopIdleWakeNotifyModernStandbyExit
 *     PopPowerActionWatchdog
 *     PopPowerAggregatorModernStandbyEnterStateHandler
 *     PopPowerAggregatorScheduleWorker
 *     PopPowerAggregatorSessionSwitchTimerCallback
 *     PopQueueWorkItem
 *     PopSleepstudyScenarioStopTimerCallback
 *     PopThermalIrpComplete
 *     PopThermalZoneAdd
 *     PopTransitionSystemPowerStateEx
 *     PopUserPresentSet
 *     PopWakeInfoDereference
 *     PopWatchdogDpc
 *     PpmCheckPeriodicStart
 *     PpmHeteroHgsUpdateDpcRoutine
 *     PpmWmiIdleAccountingProcedure
 *     PsDereferencePartition
 *     PsDispatchIumService
 *     PspCompleteServerSiloShutdown
 *     PspHardDereferenceSiloWorker
 *     PspQueueDeferredWorkAndWait
 *     PspRequestDeferredJobNotification
 *     PspRundownProcess
 *     PspScheduleEnforcementWorker
 *     PsSetProcessWin32Process
 *     PsSetVmProcessorHostProcess
 *     RtlpCtQueueWorkItem
 *     SepAdtDetermineInsertQueue
 *     SepAuditFailedRaisedIrql
 *     SepInformFileSystemsOfDeletedLogon
 *     SepQueueWorkItem
 *     SepScheduleImageVerificationCallbacks
 *     SmKmStoreDeleteWhenEmpty
 *     SshpAlpcOpenGracePeriodTimerCallback
 *     sub_140B11838
 *     sub_140B1A070
 *     TtmiScheduleSessionWorker
 *     TtmpScheduledEvaluationDpc
 *     TtmpTerminalInactivityTimerDpcRoutine
 *     VfIrpLogRecordEvent
 *     VmPrefetchVirtualAddresses
 *     WdipSemStartTimeoutCheck
 *     WdipTimeoutTimerRoutine
 *     WdtpTimerCallback
 *     WheaAttemptClearPoison
 *     WheaAttemptPhysicalPageOffline
 *     WheaFlushETWEventsAddWorkRtn
 *     WheaFlushETWEventsDpcRoutine
 *     WheapDeferredRecoveryServiceDpcRoutine
 *     WheapWorkQueueAddItem
 *     WheapWorkQueueDpcRoutine
 *     WmipInitializeRegistration
 *     WmipQueueLegacyEtwWork
 *     WmipQueueRegWork
 * Callees:
 *     ExpNewThreadNecessary
 *     ExpValidateWorkItem
 *     KeBugCheckEx
 *     KeInsertPriQueue
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetNextNode
 */

void __stdcall ExQueueWorkItem(PWORK_QUEUE_ITEM WorkItem, WORK_QUEUE_TYPE QueueType)
{
  ULONG_PTR v3; // rdi
  int v4; // r13d
  char v5; // bl
  __int64 v6; // r9
  __int64 v7; // r15
  unsigned __int8 CurrentIrql; // r12
  unsigned int NextNode; // eax
  int v10; // ebp
  unsigned __int16 *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rbx
  _DWORD *SchedulerAssist; // r8
  unsigned __int8 v17; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v19; // r9
  int v20; // eax
  bool v21; // zf
  int v22; // [rsp+68h] [rbp+10h] BYREF

  v3 = QueueType;
  ExpValidateWorkItem(WorkItem, QueueType);
  if ( (unsigned int)v3 >= 7 )
  {
    v4 = v3 - 32;
  }
  else
  {
    v4 = ExpBuiltinPriorities[v3];
  }
  v5 = 0;
  LODWORD(v6) = 0;
  v22 = 0;
  v7 = *((_QWORD *)PspSystemPartition + 2);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v6) = 4;
    }
    else
    {
      v6 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v6;
  }
  NextNode = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  v10 = NextNode;
  if ( NextNode < (unsigned __int16)KeNumberNodes )
  {
    while ( 1 )
    {
      v11 = (unsigned __int16 *)KeNodeBlock[(unsigned __int16)NextNode];
      if ( v11 != (unsigned __int16 *)((char *)&KiNodeInit + 304 * (unsigned __int16)NextNode) )
      {
        if ( v11 )
        {
          v12 = 8LL * *v11;
          if ( *(_QWORD *)(*(_QWORD *)(v12 + *(_QWORD *)(v7 + 16)) + 264LL) >= 2uLL )
          {
            v13 = **(_QWORD **)(v12 + *(_QWORD *)(v7 + 8));
            if ( (v13 & 1) == 0 )
            {
              if ( v13 )
              {
                v14 = *(_DWORD *)(v13 + 712) & 0x3FFF;
                if ( (*(_DWORD *)(v13 + 712) & 0x4000) != 0 )
                {
                  --v14;
                }
                if ( v14 >= (2 * *(_DWORD *)(v13 + 716)) >> 1 )
                {
                  break;
                }
              }
            }
          }
        }
      }
      NextNode = MmGetNextNode(v10, &v22);
      if ( NextNode >= (unsigned __int16)KeNumberNodes )
      {
        goto LABEL_18;
      }
    }
    v15 = **(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL * *v11);
    if ( (v15 & 1) != 0 )
    {
      v15 = 0LL;
    }
    KeInsertPriQueue(v15, (__int64 *)WorkItem, v4, v6, 0);
    if ( ExpNewThreadNecessary(v15, *(_DWORD *)(v15 + 720)) )
    {
      KeSetEvent((PRKEVENT)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 8LL * *v11) + 16LL), 0, 0);
    }
    v5 = 1;
  }
LABEL_18:
  if ( (_DWORD)KiIrqlFlags )
  {
    v17 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && CurrentIrql <= 0xFu && v17 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v19 = CurrentPrcb->SchedulerAssist;
      v20 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v21 = (v20 & v19[5]) == 0;
      v19[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( !v5 )
  {
    KeBugCheckEx(0xE4u, 5uLL, (ULONG_PTR)WorkItem, v3, 0xFFFFFFFFFFFFFFFFuLL);
  }
}
