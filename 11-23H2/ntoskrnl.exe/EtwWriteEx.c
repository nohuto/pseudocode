/*
 * XREFs of EtwWriteEx
 * Callers:
 *     _tlgWriteAgg
 *     _tlgWriteEx_EtwWriteEx
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     BapdpRecordIumStatus
 *     BapdWriteEtwEvents
 *     CmpThreadInfoLogStack
 *     DbgkpLkmdSqmIncrementDword
 *     EtwpFileProvTrace
 *     EtwpLogMemNodeInfo
 *     EtwpNetProvTraceNetwork
 *     EtwpPsProvTraceImage
 *     EtwpPsProvTracePriority
 *     EtwpTiFillVadEventWrite
 *     EtwpTraceFileName
 *     EtwpTraceLostEvent
 *     EtwpTraceLostSystemEvent
 *     EtwpTraceLostWppEvent
 *     EtwpTraceSystemInitialization
 *     EtwTimLogControlProtectionKernelModeReturnMismatch
 *     EtwTraceContFreeEvent
 *     EtwTraceCumulativeDpcSoftTimeout
 *     EtwTraceDpcProfilingStack
 *     EtwTraceDpcProfilingStackBegin
 *     EtwTraceJobServerSiloMonitorCallback
 *     EtwTraceMemoryAcg
 *     EtwTraceProcessSetInPrivateMode
 *     EtwTraceSingleDpcSoftTimeout
 *     EtwTraceThreadWorkOnBehalfUpdate
 *     EtwWrite
 *     EtwWriteTransfer
 *     HalpIommuLogEarlyFault
 *     HalpIommuTraceFault
 *     HalpTscAdvSynchCalculateRemoteDeltas
 *     HalpTscAdvSynchLeader
 *     HalpTscTraceProcessorSynchronization
 *     HalpTscTraceStatus
 *     HvlpWriteEventLog
 *     IopDumpTraceCrashDumpDisabled
 *     IopDumpTraceCrashDumpReconfiguration
 *     IopDumpTraceDisableCrashDumpFailure
 *     IopDumpTraceFreeDumpStackFailure
 *     IopDumpTraceInitializeCrashDumpFailure
 *     IopDumpTraceInitializeDumpStackFailure
 *     IopDumpTraceLoadCrashDumpDriverFailure
 *     IopDumpTraceLoadDumpStackFailure
 *     IopInitActivityIdIrp
 *     IopLiveDumpTrace
 *     IopLiveDumpTraceAllocationFromVMMemoryPartitionFailure
 *     IopLiveDumpTraceBufferAllocation
 *     IopLiveDumpTraceBufferEstimation
 *     IopLiveDumpTraceCaptureGenerateIptSecondaryDataDuration
 *     IopLiveDumpTraceCaptureMemoryPages
 *     IopLiveDumpTraceCaptureProcessorContextDuration
 *     IopLiveDumpTraceCorralProcessorsDuration
 *     IopLiveDumpTraceDumpFileWriteEnd
 *     IopLiveDumpTraceEstimatedAndAllocatedPageCount
 *     IopLiveDumpTraceHvlPrepareLivedumpDescriptorFailure
 *     IopLiveDumpTraceInterfaceEnd
 *     IopLiveDumpTraceInterfaceStart
 *     IopLiveDumpTraceMarkImportantDumpDataDuration
 *     IopLiveDumpTraceMarkRequiredDumpDataDuration
 *     IopLiveDumpTraceMirroringPhase0End
 *     IopLiveDumpTraceMirroringPhase1End
 *     IopLiveDumpTraceMirroringStart
 *     IopLiveDumpTraceMmDuplicateMemoryFailure
 *     IopLiveDumpTraceOpenVMMemoryPartitionFailure
 *     IopLiveDumpTracePopulateBitmapForDumpDuration
 *     IopLiveDumpTraceQueryHvlDumpSizeFailure
 *     IopLiveDumpTraceRemovePagesCallbackFailure
 *     IopLiveDumpTraceSystemQuiesceEnd
 *     IopLiveDumpTraceSystemQuiesceStart
 *     IopLiveDumpTraceUncorralProcessorsDuration
 *     IoReuseIrp
 *     IoTransferActivityId
 *     KiIntSteerLogState
 *     KiIntSteerLogStatus
 *     KiSetNextClockTickDueTime
 *     KitLogFeatureUsage
 *     KsepDsEventAddDevice
 *     KsepDsEventDataIrp
 *     KsepDsEventDevicePowerCompleted
 *     KsepDsEventDevicePowerIrp
 *     KsepDsEventDriverLoad
 *     KsepDsEventDriverStartIo
 *     KsepDsEventDriverUnload
 *     KsepDsEventIoCreateDevice
 *     KsepDsEventPnpIrp
 *     KsepDsEventPnpStartDevice
 *     KsepDsEventPnpStopDevice
 *     KsepDsEventPoolAllocate
 *     KsepDsEventPoolFree
 *     KsepDsEventRequestPowerIrp
 *     KsepDsEventSystemPowerIrp
 *     KsepEvntLogFlagsApplied
 *     KsepSkipDriverUnloadEventDriverLoad
 *     KsepSkipDriverUnloadEventDriverUnload
 *     McGenEventWrite_EtwWriteTransfer
 *     MiAllocateContiguousMemory
 *     MiAllocatePagesForMdl
 *     MiLogBadMapper
 *     MiLogPeriodicTelemetry
 *     MiLogPeriodicTelemetryForSlabAllocator
 *     MiLogSlabEntriesDemote
 *     MiLogSlabEntryAllocateFailure
 *     PnpDiagnosticTraceElamStatus
 *     PoDiagTraceIRTimerSleepStudyRundown
 *     PoFxSetComponentLatency
 *     PoFxSetComponentResidency
 *     PopBatteryTraceSystemBatteryStatus
 *     PopDiagTraceAbnormalReset
 *     PopDiagTraceAdaptiveBootOverride
 *     PopDiagTraceCsDeepSleepWatchdog
 *     PopDiagTraceCsDripsDivergence
 *     PopDiagTraceCsDripsWatchdog
 *     PopDiagTraceCsDripsWatchdogPerfTrack
 *     PopDiagTraceCsFanPerfTrack
 *     PopDiagTraceDebuggerTransitionRequirements
 *     PopDiagTraceDeepSleepConstraintRundown
 *     PopDiagTraceDeviceIdleCheck
 *     PopDiagTraceDirtyTransition
 *     PopDiagTraceDiskIdleCheck
 *     PopDiagTraceEsState
 *     PopDiagTraceFirmwareS3Stats
 *     PopDiagTraceFxComponentIdleConstraints
 *     PopDiagTraceFxComponentIdleState
 *     PopDiagTraceFxComponentLogicalCondition
 *     PopDiagTraceFxComponentWake
 *     PopDiagTraceFxDefaultPepWorkerEnd
 *     PopDiagTraceFxDeviceAccounting
 *     PopDiagTraceFxDeviceDirectedCompletion
 *     PopDiagTraceFxDeviceDirectedTransition
 *     PopDiagTraceFxDeviceIdleConstraints
 *     PopDiagTraceFxDevicePowered
 *     PopDiagTraceFxDevicePowerRequirement
 *     PopDiagTraceFxDevicePowerState
 *     PopDiagTraceFxPerfNominalChange
 *     PopDiagTraceFxPerfRequest
 *     PopDiagTraceIdleCheck
 *     PopDiagTraceIdleResiliencyEnd
 *     PopDiagTraceIdleResiliencyStart
 *     PopDiagTraceIllegalProcessorThrottle
 *     PopDiagTraceIoCoalescingDiskIdle
 *     PopDiagTraceIrpFinish
 *     PopDiagTraceIrpPended
 *     PopDiagTraceProcessorThrottleDurationPerfTrack
 *     PopDiagTraceProcessorThrottlePerfTrack
 *     PopDiagTraceRegisterSystemState
 *     PopDiagTraceRtcWakeInfo
 *     PopDiagTraceSetSystemState
 *     PopDiagTraceShutdownAction
 *     PopDiagTraceSleepStudyBlocker
 *     PopDiagTraceThermalStateChange
 *     PopDiagTraceThermalZoneEnumeration
 *     PopDiagTraceThermalZoneRundown
 *     PopDiagTraceThermalZoneThrottleDurationPerfTrack
 *     PopDiagTraceThermalZoneThrottlePerfTrack
 *     PopDirectedDripsDiagTraceDfxPowerStateFailure
 *     PopDirectedDripsDiagTraceNotifyDevices
 *     PopPepWork
 *     PopSqmAddToStream
 *     PopTriggerDiagTraceAoAcCapability
 *     PoTraceDynamicTickDisabled
 *     PoTraceSystemTimerResolutionIgnore
 *     PoTraceSystemTimerResolutionKernel
 *     PoTraceSystemTimerResolutionUpdate
 *     PpmEventBiosCapChange
 *     PpmEventCoreParkingSoftParkedStateChange
 *     PpmEventCoreParkingStateChange
 *     PpmEventCoreParkingStateChangeEx
 *     PpmEventDomainPerfStateChange
 *     PpmEventHeteroFavoredCoreRotationChange
 *     PpmEventHgsActiveWorkloadClass
 *     PpmEventHgsCoresUnparkedCount
 *     PpmEventHgsNormalizedTable
 *     PpmEventHiddenProcessorBiosCapChange
 *     PpmEventHiddenProcessorThermalCapChange
 *     PpmEventIdleDurationExpiration
 *     PpmEventLPICoreParking
 *     PpmEventParkingCountSelection
 *     PpmEventParkNodeClassRecordedStats
 *     PpmEventParkNodePreference
 *     PpmEventPerfSelectProcessorState
 *     PpmEventPlatformVetoRequest
 *     PpmEventPlatformVetoRundown
 *     PpmEventProcessorPerfStateChange
 *     PpmEventProcessorVetoRequest
 *     PpmEventProcessorVetoRundown
 *     PpmEventThermalCapChange
 *     PpmEventTraceDeliveredPerfChange
 *     PpmEventTraceExpectedUtility
 *     PpmEventTraceFailedPerfCheckStart
 *     PpmEventTraceHeteroDistributeUtility
 *     PpmEventTraceHeteroResponse
 *     PpmEventTraceLPIState
 *     PpmEventTraceMakeupPerfCheck
 *     PpmEventTraceMultiClassHeteroResponse
 *     PpmEventTraceMultiClassHeteroResponseUpdate
 *     PpmEventTracePreVetoAccounting
 *     PpmEventTraceProcessorIdleAccounting
 *     PpmEventTraceRecordedUtility
 *     PpmEventTraceSoftCoreParkingSelection
 *     PpmEventVetoReasonRundown
 *     PpmEventVpQosChange
 *     PpmHeteroDispatchHgsInterrupt
 *     PpmMediaBufferingWorker
 *     PpmParkRecordNodeStatistics
 *     PsDispatchIumService
 *     SeEtwWriteKMCveEvent
 *     SmEtwLogRegionOp
 *     SmEtwLogStoreCorruption
 *     SmEtwLogStoreOp
 *     SmEtwLogStoreStateChange
 *     SmKmEtwLogStoreChange
 *     SmKmEtwLogStoreStats
 *     SmKmSqmAddToStream
 *     SmKmStoreTerminateWorker
 *     SshpWriteBlocker
 *     SSHSupportEtwWrite
 *     WheaLogInternalEvent
 *     WheapGenerateETWErrorRecord
 *     WheapGenerateETWErrorRecordLarge
 *     WheapLogProcessTerminateEvent
 * Callees:
 *     __security_check_cookie
 *     EtwpEventWriteFull
 *     EtwpLevelKeywordEnabled
 */

NTSTATUS __stdcall EtwWriteEx(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG64 Filter,
        ULONG Flags,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  char v10; // r14
  __int64 v12; // r9
  __int64 v13; // rax
  void *v14; // rdi
  unsigned __int8 v15; // r10
  _QWORD *v16; // r11
  __int64 v17; // rax
  unsigned __int64 Keyword; // r8
  unsigned __int8 Level; // dl
  unsigned __int8 v21; // r10
  char *v22; // r11
  char v23; // r10
  unsigned __int8 v24; // r10
  _QWORD *v25; // r11
  char *v26; // r14
  unsigned __int8 v27; // r10
  __int64 v28; // r11
  unsigned __int64 v29; // [rsp+98h] [rbp-80h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-78h]
  __int128 v31; // [rsp+A8h] [rbp-70h] BYREF
  __int128 v32; // [rsp+B8h] [rbp-60h]

  v29 = 0LL;
  v10 = Filter;
  v12 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( !RegHandle )
  {
    return STATUS_INVALID_HANDLE;
  }
  v13 = *(_QWORD *)(RegHandle + 104);
  v14 = (void *)(v13 + 28);
  if ( !v13 )
  {
    v14 = 0LL;
  }
  if ( *(_BYTE *)(RegHandle + 100)
    && EtwpLevelKeywordEnabled(
         *(_QWORD *)(RegHandle + 32) + 96LL,
         EventDescriptor->Level,
         EventDescriptor->Keyword,
         0LL) )
  {
    v12 = (unsigned int)EtwpEventWriteFull(
                          v16,
                          v15,
                          v10,
                          Flags,
                          (__int16 *)EventDescriptor,
                          0,
                          0,
                          (GUID *)ActivityId,
                          RelatedActivityId,
                          UserDataCount,
                          (char *)UserData,
                          0LL,
                          (__int64)&v31,
                          0LL,
                          *(_WORD *)(RegHandle + 98),
                          v14,
                          &v29);
  }
  if ( *(_BYTE *)(RegHandle + 101) )
  {
    Keyword = EventDescriptor->Keyword;
    Level = EventDescriptor->Level;
    v30 = *(_QWORD *)(RegHandle + 40);
    if ( EtwpLevelKeywordEnabled(v30 + 96, Level, Keyword, v12) )
    {
      v12 = (unsigned int)EtwpEventWriteFull(
                            *(_QWORD **)(RegHandle + 32),
                            v21,
                            v10,
                            Flags,
                            (__int16 *)EventDescriptor,
                            0,
                            0,
                            (GUID *)ActivityId,
                            RelatedActivityId,
                            UserDataCount,
                            v22,
                            0LL,
                            (__int64)&v31,
                            v30,
                            *(_WORD *)(RegHandle + 98),
                            v14,
                            &v29);
    }
  }
  v17 = *(_QWORD *)(RegHandle + 32);
  if ( *(_QWORD *)(v17 + 400) )
  {
    v23 = *(_BYTE *)(RegHandle + 102);
    v31 = 0LL;
    v32 = 0LL;
    if ( v23 )
    {
      v26 = (char *)UserData;
      if ( EtwpLevelKeywordEnabled(*(_QWORD *)(v17 + 400) + 96LL, EventDescriptor->Level, EventDescriptor->Keyword, v12) )
      {
        v12 = (unsigned int)EtwpEventWriteFull(
                              v25,
                              v24,
                              0,
                              Flags,
                              (__int16 *)EventDescriptor,
                              0,
                              0,
                              (GUID *)ActivityId,
                              RelatedActivityId,
                              UserDataCount,
                              (char *)UserData,
                              0LL,
                              (__int64)&v31,
                              0LL,
                              *(_WORD *)(RegHandle + 98),
                              v14,
                              &v29);
      }
    }
    else
    {
      v26 = (char *)UserData;
    }
    if ( *(_BYTE *)(RegHandle + 103) )
    {
      if ( EtwpLevelKeywordEnabled(
             *(_QWORD *)(*(_QWORD *)(RegHandle + 40) + 400LL) + 96LL,
             EventDescriptor->Level,
             EventDescriptor->Keyword,
             v12) )
      {
        LODWORD(v12) = EtwpEventWriteFull(
                         *(_QWORD **)(*(_QWORD *)(RegHandle + 32) + 400LL),
                         v27,
                         0,
                         Flags,
                         (__int16 *)EventDescriptor,
                         0,
                         0,
                         (GUID *)ActivityId,
                         RelatedActivityId,
                         UserDataCount,
                         v26,
                         0LL,
                         (__int64)&v31,
                         v28,
                         *(_WORD *)(RegHandle + 98),
                         v14,
                         &v29);
      }
    }
  }
  return v12;
}
