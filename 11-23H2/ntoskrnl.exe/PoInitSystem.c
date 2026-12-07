/*
 * XREFs of PoInitSystem
 * Callers:
 *     IoInitSystemPreDrivers
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EmClientQueryRuleState
 *     EmpProviderRegister
 *     EtwRegister
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializeResourceLite
 *     HalGetInterruptTargetInformation
 *     HalReportResourceUsage
 *     HviIsAnyHypervisorPresent
 *     IoAddTriageDumpDataBlock
 *     KeQueryPerformanceCounter
 *     KeRegisterProcessorChangeCallback
 *     memset
 *     PoFxInitPowerManagement
 *     PoFxRegisterDebugger
 *     PoFxSendSystemLatencyUpdate
 *     PopAcquirePolicyLock
 *     PopBatteryInit
 *     PopBatteryInitPhaseTwo
 *     PopBatteryQueueWork
 *     PopCheckPowerSourceAfterRtcWakeInitialize
 *     PopCheckShutdownMarker
 *     PopCheckSkipTick
 *     PopCoalescingInitialize
 *     PopComputeCounterShifts
 *     PopCreateIdlePhaseWatchdog
 *     PopCreateTimebrokerServiceSid
 *     PopDeepSleepInitialize
 *     PopDefaultPolicy
 *     PopDetectSimulatedHeteroProcessors
 *     PopDiagInitialize
 *     PopDiagTraceAbnormalReset
 *     PopDiagTraceSkipTick
 *     PopDripsWatchdogInitializeActions
 *     PopDripsWatchdogInitializeCallbackTimer
 *     PopDripsWatchdogInitializeDiagnosticTimer
 *     PopEsInit
 *     PopEtInit
 *     PopFanReportBootStartDevices
 *     PopHiberEvaluateSkippingMemoryMapValidation
 *     PopIdleInitAoAcDozeS4Timer
 *     PopIdleWakeInitialize
 *     PopInitDripsWakeAccounting
 *     PopInitializeAdpm
 *     PopInitializeDirectedDrips
 *     PopInitializeHeteroProcessors
 *     PopInitializeHighPerfPowerRequest
 *     PopInitializeIrpWorkers
 *     PopInitializePowerButtonHold
 *     PopInitializePowerPolicySimulate
 *     PopInitializePowerSettingCallbacks
 *     PopInitializePowerSettings
 *     PopInitializePreSleepNotifications
 *     PopInitializeSystemIdleDetection
 *     PopInitializeWorkItem
 *     PopInitilizeAcDcSettings
 *     PopInitShutdownList
 *     PopInitVideoWnfState
 *     PopLidReliabilityInit
 *     PopLogSleepDisabled
 *     PopNetInitialize
 *     PopPdcCsCheckSystemVolumeDevice
 *     PopPowerAggregatorInitialize
 *     PopPowerButtonSuppressionInit
 *     PopPowerRequestInitialize
 *     PopReadErrataSkipMemoryOverwriteRequestControlLockAction
 *     PopRecorderInit
 *     PopReleasePolicyLock
 *     PopResetActionDefaults
 *     PopResetCurrentPolicies
 *     PopSendFanNoiseChangeWnf
 *     PopSetupAirplaneModeNotification
 *     PopSetupAudioEventNotification
 *     PopSetupBluetoothChargingNotification
 *     PopSetupFullScrenVideoNotification
 *     PopSetupHighPerfPowerRequest
 *     PopSetupKsrCallbacks
 *     PopSetupMixedRealitytNotification
 *     PopSetupMobileHotspotNotification
 *     PopSetupSprActiveSessionChangeNotification
 *     PopSetupUserPresencePredictionNotification
 *     PopSleepstudyInitialize
 *     PopThermalHandlePreviousShutdown
 *     PopThermalInit
 *     PopTraceBootError
 *     PopTriggerDiagTraceAoAcCapability
 *     PopUmpoInitializeChannel
 *     PopUmpoInitializeMonitorChannel
 *     PopUpdateBackgroundCoolingStatus
 *     PopUpdateConsoleDisplayState
 *     PopUpdateUpgradeInProgress
 *     PopUserShutdownScenarioInitialize
 *     PopWatchdogInit
 *     PpmAcquireLock
 *     PpmCheckInit
 *     PpmCheckInitProcessors
 *     PpmEnableWmiInterface
 *     PpmIdleRegisterDefaultStates
 *     PpmInitCoreParkingPolicy
 *     PpmInitHeteroPolicy
 *     PpmInitIdlePolicy
 *     PpmInitIllegalThrottleLogging
 *     PpmInitPolicyConfiguration
 *     PpmParkInitialize
 *     PpmPerfInitialize
 *     PpmReleaseLock
 *     RtlGetSystemBootStatus
 *     RtlSetSystemBootStatus
 *     SshInitialize
 *     TtmInit
 *     ZwUpdateWnfStateData
 */

bool __fastcall PoInitSystem(__int64 a1, __int64 a2)
{
  int TimebrokerServiceSid; // eax
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  unsigned int v9; // ecx
  __int64 v10; // rcx
  int v11; // edi
  unsigned __int8 v12; // r14
  int v13; // eax
  int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp-30h] BYREF
  int Buffer; // [rsp+48h] [rbp-28h] BYREF
  __int128 DataBuffer; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]

  PopOsInitPhase = a1;
  PerformanceFrequency.QuadPart = 0LL;
  v21 = 0LL;
  DataBuffer = 0LL;
  if ( !(_DWORD)a1 )
  {
    KeQueryPerformanceCounter(&PerformanceFrequency);
    PopQpcFrequency = PerformanceFrequency.QuadPart;
    PopComputeCounterShifts(
      PerformanceFrequency.QuadPart,
      &PpmPerformanceDistributionShift,
      &PpmPerformanceCounterShift);
    PopComputeCounterShifts(0x989680uLL, &PpmHvPerformanceDistributionShift, &PpmHvPerformanceCounterShift);
    PopCsResiliencyStatsLock = 0LL;
    PopSleepstudyInitialize(0);
    TimebrokerServiceSid = PopPowerAggregatorInitialize(0);
    if ( TimebrokerServiceSid >= 0 )
    {
      PopIdleLoopExecuted.Header.WaitListHead.Blink = &PopIdleLoopExecuted.Header.WaitListHead;
      PopIdleLoopExecuted.Header.WaitListHead.Flink = &PopIdleLoopExecuted.Header.WaitListHead;
      qword_140C3D5F8 = (__int64)&PopIrpList;
      PopIrpList = (__int64)&PopIrpList;
      qword_140C3D618 = (__int64)&PopInrushIrpList;
      PopInrushIrpList = (__int64)&PopInrushIrpList;
      qword_140C3A778 = 0LL;
      PopPowerEventLock = 0LL;
      qword_140C3A6D8 = 0LL;
      PopSystemIdleLock = 0LL;
      qword_140C3E938 = 0LL;
      PopCoalRegistrationListLock = 0LL;
      LOWORD(PopIdleLoopExecuted.Header.Lock) = 0;
      PopIdleLoopExecuted.Header.Size = 6;
      PopIdleLoopExecuted.Header.SignalState = 0;
      PopDeepSleepDisengageReasonLock = 0LL;
      PopIrpLock = 0LL;
      ExInitializeNPagedLookasideListInternal((__int64)&PopIrpDataLookaside, 0LL, 0LL, 512, 312, 1917415248, 0, 0);
      PopShutdownNotificationCallbackLock = 0LL;
      qword_140C3A678 = (__int64)&PopShutdownNotificationCallbackList;
      PopShutdownNotificationCallbackList = &PopShutdownNotificationCallbackList;
      memset(PopStateTransitonBlameStack, 0, 0xA18uLL);
      dword_140C3E6A0 = -1;
      BootStatFileHandle = 0LL;
      BootStatDisableFlush = (qword_140C31B78 & 4) != 0;
      BootStatFileHandleAcquired = 0;
      xmmword_140C3E6A8 = 0LL;
      PopBsdFlushInactiveEvent.Header.WaitListHead.Blink = &PopBsdFlushInactiveEvent.Header.WaitListHead;
      PopBsdFlushInactiveEvent.Header.WaitListHead.Flink = &PopBsdFlushInactiveEvent.Header.WaitListHead;
      *(_QWORD *)&xmmword_140C3E6A8 = 0LL;
      BootStatKeepHandleOpen = 0;
      BootStatDataCache = 0LL;
      PopBsdSkipLogging = 0;
      qword_140C3F768 = 0LL;
      PopBsdUpdateLock = 0LL;
      LOWORD(PopBsdFlushInactiveEvent.Header.Lock) = 1;
      PopBsdFlushInactiveEvent.Header.Size = 6;
      PopBsdFlushInactiveEvent.Header.SignalState = 1;
      PopInitializeWorkItem((__int64)&PopSetUserShutdownMarkerWorkItem, (__int64)PopSetUserShutdownMarkerWorker, 0LL);
      PopInitializeWorkItem((__int64)&PopClearUserShutdownMarkerWorkItem, (__int64)PopClearUserShutdownMarkerWorker, v4);
      PopInitializeWorkItem((__int64)&PopBsdFlushWorkItem, (__int64)PopBsdFlushWorker, v5);
      PopInitializeWorkItem((__int64)&PopBsdUpdateWorkItem, (__int64)PopBsdUpdateWorker, v6);
      PopWdiCurrentScenarioInstanceId = 0LL;
      PopWdiCurrentScenario = (__int64)&NullGuid;
      PopInitializeWorkItem((__int64)&PopExternalMonitorUpdatedWorkItem, (__int64)PopExternalMonitorUpdatedWorker, v7);
      PopInitializeWorkItem((__int64)&PopRecordLidStateWorkItem, (__int64)PopRecordLidStateWorker, v8);
      qword_140C3A658 = 0LL;
      PopInputSuppressionLock = 0LL;
      qword_140C3F6C8 = (__int64)&PopTransitionCheckpoints;
      PopTransitionCheckpoints = &PopTransitionCheckpoints;
      qword_140C3F6E8 = 0LL;
      PopTransitionCheckpointLock = 0LL;
      PopMonitorOffDueToSleep = 0;
      PpmCheckInit();
      TimebrokerServiceSid = PopInitializeIrpWorkers();
      if ( TimebrokerServiceSid >= 0 )
      {
        PopIrpSerialLock = 0LL;
        qword_140C3D698 = (__int64)&qword_140C3D690;
        qword_140C3D690 = (__int64)&qword_140C3D690;
        qword_140C3D6A8 = (__int64)&PopIrpSerialList;
        PopIrpSerialList = (__int64)&PopIrpSerialList;
        qword_140C3D6B8 = (__int64)&PopRequestedIrps;
        PopRequestedIrps = (__int64)&PopRequestedIrps;
        PopTransitionLock.Header.WaitListHead.Blink = &PopTransitionLock.Header.WaitListHead;
        PopTransitionLock.Header.WaitListHead.Flink = &PopTransitionLock.Header.WaitListHead;
        qword_140C3D638 = (__int64)&PowerStateDisableReasonListHead;
        PowerStateDisableReasonListHead = (__int64)&PowerStateDisableReasonListHead;
        PopDisableSleepMutex.Event.Header.WaitListHead.Blink = &PopDisableSleepMutex.Event.Header.WaitListHead;
        PopDisableSleepMutex.Event.Header.WaitListHead.Flink = &PopDisableSleepMutex.Event.Header.WaitListHead;
        qword_140C3F1A8 = (__int64)&PopDisableSleepList;
        PopDisableSleepList = (__int64)&PopDisableSleepList;
        qword_140C3D658 = 0LL;
        PpmIdlePolicyLock = 0LL;
        PpmIdleVetoLock = 0LL;
        PpmParkStateLock = 0LL;
        qword_140CF7E48 = 0LL;
        word_140C3D688 = 1;
        byte_140C3D68A = 6;
        dword_140C3D68C = 1;
        PopWorkerLock = 0LL;
        LOWORD(PopTransitionLock.Header.Lock) = 1;
        PopTransitionLock.Header.Size = 6;
        PopTransitionLock.Header.SignalState = 1;
        PopDisableSleepMutex.Count = 1;
        PopDisableSleepMutex.Owner = 0LL;
        PopDisableSleepMutex.Contention = 0;
        LOWORD(PopDisableSleepMutex.Event.Header.Lock) = 1;
        PopDisableSleepMutex.Event.Header.Size = 6;
        PopDisableSleepMutex.Event.Header.SignalState = 0;
        PopInitShutdownList();
        v9 = PopIdleScanInterval;
        qword_140C3D778 = (__int64)&PopIdleDetectList;
        PopIdleDetectList = (__int64)&PopIdleDetectList;
        PopDopeGlobalLock = 0LL;
        if ( PopIdleScanInterval )
        {
          if ( PopIdleScanInterval == -1 )
          {
            v9 = 30;
            PopIdleScanInterval = 30;
          }
          else if ( (unsigned int)PopIdleScanInterval > 0x12C )
          {
            v9 = 300;
            PopIdleScanInterval = 300;
          }
          PopIdleBackgroundIgnoreCount = (v9 + 59) / v9;
          PopBackgroundTaskIgnoreCount = (v9 + 179) / v9;
        }
        PopWorkerSpinLock = 0LL;
        PopPolicyWorker.WorkerRoutine = (void (__fastcall *)(void *))PopPolicyWorkerThread;
        PopPolicyWorker.List.Flink = 0LL;
        PopPolicyWorker.Parameter = (void *)0x80000000LL;
        PopWorkerStatus = -1;
        ExInitializeResourceLite(&PopPolicyLock);
        PopAwaymodeLock = 0LL;
        PopVolumeLock.Event.Header.WaitListHead.Blink = &PopVolumeLock.Event.Header.WaitListHead;
        PopVolumeLock.Event.Header.WaitListHead.Flink = &PopVolumeLock.Event.Header.WaitListHead;
        PopVolumeLock.Count = 1;
        PopPowerSettingCallbackReturned.Header.WaitListHead.Blink = &PopPowerSettingCallbackReturned.Header.WaitListHead;
        PopPowerSettingCallbackReturned.Header.WaitListHead.Flink = &PopPowerSettingCallbackReturned.Header.WaitListHead;
        qword_140C3D9A8 = &PopVolumeDevices;
        PopVolumeDevices = (__int64)&PopVolumeDevices;
        qword_140C3D9B8 = (__int64)&PopSwitches;
        PopSwitches = (__int64)&PopSwitches;
        qword_140C3D9C8 = (__int64)&PopFans;
        PopFans = (__int64)&PopFans;
        PopVolumeLock.Owner = 0LL;
        PopVolumeLock.Contention = 0;
        LOWORD(PopVolumeLock.Event.Header.Lock) = 1;
        PopVolumeLock.Event.Header.Size = 6;
        PopVolumeLock.Event.Header.SignalState = 0;
        LOWORD(PopPowerSettingCallbackReturned.Header.Lock) = 0;
        PopPowerSettingCallbackReturned.Header.Size = 6;
        PopPowerSettingCallbackReturned.Header.SignalState = 0;
        qword_140C3D9D8 = (__int64)&PopThermal;
        PopThermal = &PopThermal;
        PopWaitingForTransitionLock = 0;
        qword_140C3C6E8 = 0LL;
        PopUnlockAfterSleepLock = 0LL;
        IoAddTriageDumpDataBlock((__int64)&PopThermal, (PVOID)0x10);
        qword_140C3D798 = (__int64)&PopActionWaiters;
        PopActionWaiters = (__int64)&PopActionWaiters;
        PopResetActionDefaults();
        PopPolicy = dword_140C3D7C4;
        PopDefaultPolicy(dword_140C3D7C4);
        *(_QWORD *)((char *)&PopAdminPolicy + 4) = 5LL;
        LODWORD(PopAdminPolicy) = 2;
        HIDWORD(PopAdminPolicy) = -1;
        qword_140C3D930 = 0xFFFFFFFF00000000uLL;
        PopFullWake = 1;
        PopCoolingMode = 0;
        dword_140CF7E40 = -1;
        dword_140CF7E44 = 2;
        PpmInitPolicyConfiguration();
        PpmInitIdlePolicy();
        PpmPerfInitialize();
        PpmInitCoreParkingPolicy();
        PpmInitHeteroPolicy();
        PpmIdleRegisterDefaultStates();
        PopDeepSleepInitialize(0);
        PopInitializePowerSettings();
        PopInitilizeAcDcSettings();
        qword_140C3C928 = 0LL;
        PopPolicyDeviceLock = 0LL;
        PopBatteryInit();
        PopThermalInit();
        qword_140C3CC48 = 0LL;
        qword_140C3CC58 = (__int64)&PopCoolingExtensionList;
        PopCoolingExtensionList = (__int64)&PopCoolingExtensionList;
        PopCoolingExtensionLock = 0LL;
        dword_140C3DA40 = 4;
        byte_140C3DA44 = 0;
        *(_QWORD *)&PpmWmiIdleAccountingTimer.Header.Lock = 8LL;
        qword_140C3DA48 = (__int64)PopShutdownHandler;
        qword_140C3E788 = (__int64)&PopWakeInfoList;
        PopWakeInfoList = (__int64)&PopWakeInfoList;
        PopWakeSourceAvailable.Header.WaitListHead.Blink = &PopWakeSourceAvailable.Header.WaitListHead;
        PopWakeSourceAvailable.Header.WaitListHead.Flink = &PopWakeSourceAvailable.Header.WaitListHead;
        qword_140C3E7C8 = (__int64)&PopWakeSourceWorkList;
        PopWakeSourceWorkList = &PopWakeSourceWorkList;
        PpmWmiIdleAccountingTimer.Header.WaitListHead.Blink = &PpmWmiIdleAccountingTimer.Header.WaitListHead;
        PpmWmiIdleAccountingTimer.Header.WaitListHead.Flink = &PpmWmiIdleAccountingTimer.Header.WaitListHead;
        qword_140C3A3F8 = (__int64)PpmWmiIdleAccountingProcedure;
        PopUserPresentWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopUserPresentSetWorker;
        qword_140D16DF0 = (__int64)&qword_140D16DE8;
        qword_140D16DE8 = (__int64)&qword_140D16DE8;
        PopUserPresentCompletedEvent.Header.WaitListHead.Blink = &PopUserPresentCompletedEvent.Header.WaitListHead;
        PopUserPresentCompletedEvent.Header.WaitListHead.Flink = &PopUserPresentCompletedEvent.Header.WaitListHead;
        PopAwayModeUserPresenceTimer = 8LL;
        qword_140C3F058 = (__int64)&qword_140C3F050;
        qword_140C3F050 = (__int64)&qword_140C3F050;
        PopWakeInfoCount = 0;
        PopCurrentWakeInfo = 0LL;
        PopWakeSourceLock = 0LL;
        LOWORD(PopWakeSourceAvailable.Header.Lock) = 0;
        PopWakeSourceAvailable.Header.Size = 6;
        PopWakeSourceAvailable.Header.SignalState = 1;
        PopWakeSourceWorkState = 0;
        PpmWmiIdleAccountingTimer.DueTime.QuadPart = 0LL;
        PpmWmiIdleAccountingTimer.Period = 0;
        PpmWmiIdleAccountingTimer.Processor = 0;
        PpmWmiIdleAccountingDpc = 275;
        qword_140C3A400 = 0LL;
        qword_140C3A418 = 0LL;
        qword_140C3A3F0 = 0LL;
        PopUserPresentLock = 0LL;
        PopUserPresentWorkItem.Parameter = 0LL;
        PopUserPresentWorkItem.List.Flink = 0LL;
        qword_140D16DF8 = 0LL;
        dword_140D16E1C = 0;
        word_140D16E18 = 0;
        LOWORD(PopUserPresentCompletedEvent.Header.Lock) = 1;
        PopUserPresentCompletedEvent.Header.Size = 6;
        PopUserPresentCompletedEvent.Header.SignalState = 0;
        word_140C3F048 = 1;
        byte_140C3F04A = 6;
        dword_140C3F04C = 1;
        PoFxInitPowerManagement();
        dword_140C3D8CC = 0;
        qword_140C3D8D0 = 100LL;
        qword_140C3D8D8 = 100LL;
        dword_140C3D8E0 = 100;
        PopNetInitialize(0);
        PopInitializePowerButtonHold(0);
        qword_140C3A048 = 0LL;
        PopSleepReliabilityDiagLock = 0LL;
        PopRecorderInit();
        v10 = *(_QWORD *)(a2 + 240);
        LOBYTE(PopFirmwareResetReason) = *(_BYTE *)(v10 + 3440);
        if ( *(_BYTE *)(v10 + 3440) )
        {
          *((_QWORD *)&PopFirmwareResetReason + 1) = *(_QWORD *)(v10 + 3448);
          xmmword_140C6AF98 = *(_OWORD *)(v10 + 3456);
          xmmword_140C6AFA8 = *(_OWORD *)(v10 + 3472);
        }
        TimebrokerServiceSid = PopCreateTimebrokerServiceSid();
        if ( TimebrokerServiceSid >= 0 )
        {
          PopInitializeDirectedDrips(0);
          SshInitialize(0);
LABEL_84:
          TimebrokerServiceSid = 0;
          return TimebrokerServiceSid >= 0;
        }
      }
    }
    return TimebrokerServiceSid >= 0;
  }
  if ( (_DWORD)a1 == 1 )
  {
    if ( (unsigned __int8)HviIsAnyHypervisorPresent(a1, a2) )
    {
      PpmExitLatencyCheckEnabled = 0;
      PpmExitLatencySamplingPercentage = 0;
    }
    qword_140C3C938 = 0LL;
    PopFanLock = 0LL;
    dword_140C3C9AC = 0;
    PopSendFanNoiseChangeWnf(0);
    if ( (unsigned int)PopAggressiveStandbyActionsRegValue < 0x10 )
    {
      PopAggressiveStandbyEnabledActions = PopAggressiveStandbyActionsRegValue;
    }
    qword_140C3DBF0 = 0LL;
    qword_140C3DBF8 = 0LL;
    qword_140C3DBE8 = 0LL;
    PopSuspendResumeNotification = 0LL;
    SshInitialize(1);
    PopUmpoInitializeChannel();
    PopUmpoInitializeMonitorChannel();
    PopPdcDeviceListLock = 0LL;
    PopEsInit(1);
    PopInitializePowerSettingCallbacks();
    TimebrokerServiceSid = PopEtInit();
    if ( TimebrokerServiceSid >= 0 )
    {
      TimebrokerServiceSid = PopPowerRequestInitialize();
      if ( TimebrokerServiceSid >= 0 )
      {
        TimebrokerServiceSid = PopPowerAggregatorInitialize(1);
        if ( TimebrokerServiceSid >= 0 )
        {
          TimebrokerServiceSid = PopInitializeHighPerfPowerRequest();
          if ( TimebrokerServiceSid >= 0 )
          {
            PopCheckPowerSourceAfterRtcWakeInitialize();
            PopUserShutdownScenarioInitialize(1);
            PopWatchdogInit();
            PopInitializePowerButtonHold(1);
            PopInitDripsWakeAccounting();
            TimebrokerServiceSid = EmpProviderRegister(
                                     0LL,
                                     (__int64)&PopEmEntry,
                                     1u,
                                     (__int64)&PopEmCallback,
                                     2u,
                                     &PerformanceFrequency);
            if ( TimebrokerServiceSid >= 0 )
            {
              PerformanceFrequency.LowPart = 1;
              PopErrataDisablePrimaryDeviceFastResume = 0;
              EmClientQueryRuleState(&GUID_EM_RULE_DISABLE_DEVICE_FAST_RESUME, &PerformanceFrequency);
              if ( PerformanceFrequency.LowPart == 2 )
              {
                PopErrataDisablePrimaryDeviceFastResume = 1;
              }
              PopDetectSimulatedHeteroProcessors();
              goto LABEL_84;
            }
          }
        }
      }
    }
    return TimebrokerServiceSid >= 0;
  }
  if ( (_DWORD)a1 != 2 )
  {
    if ( (_DWORD)a1 != 3 )
    {
      goto LABEL_84;
    }
    TimebrokerServiceSid = PopDiagInitialize();
    if ( TimebrokerServiceSid < 0 )
    {
      return TimebrokerServiceSid >= 0;
    }
    SshInitialize(3);
    PopSleepstudyInitialize(3);
    PopTriggerDiagTraceAoAcCapability();
    PopFanReportBootStartDevices();
    TimebrokerServiceSid = PopUserShutdownScenarioInitialize(3);
    if ( TimebrokerServiceSid < 0 )
    {
      return TimebrokerServiceSid >= 0;
    }
    v11 = 2;
    v12 = 1;
    if ( PopSkipTickPolicy )
    {
      if ( PopSkipTickPolicy != 1 )
      {
        v11 = 0;
        v13 = 0;
LABEL_42:
        PoSkipTickMode = v13;
        PopDiagTraceSkipTick(v11 == 2, v12);
        goto LABEL_43;
      }
      v12 = 0;
      if ( (int)HalGetInterruptTargetInformation(2, 0, (__int64)&DataBuffer) >= 0 )
      {
        PopApicMode = HIDWORD(v21);
        PoSkipTickMode = !PopCheckSkipTick();
LABEL_43:
        PpmInitIllegalThrottleLogging();
        PopCheckShutdownMarker(a2);
        LODWORD(v21) = 0;
        DataBuffer = 0LL;
        if ( RtlGetSystemBootStatus(RtlBsdItemErrorInfo, &DataBuffer, 0x14u) >= 0 && HIDWORD(DataBuffer) )
        {
          PopTraceBootError();
          LODWORD(v21) = 0;
          DataBuffer = 0LL;
          RtlSetSystemBootStatus(RtlBsdItemErrorInfo, &DataBuffer, 0x14u);
        }
        if ( (unsigned __int8)off_140C01CE0[0]()
          || (unsigned int)(PoOffCrashConfigTable - 1) <= 1 && DWORD1(PoOffCrashConfigTable) )
        {
          PopDiagTraceAbnormalReset(SDWORD1(PoOffCrashConfigTable));
        }
        PopIdleWakeInitialize();
        PopAcquirePolicyLock();
        PopUpdateUpgradeInProgress(0LL);
        if ( InitIsWinPEMode )
        {
          PopLogSleepDisabled(16, 15, 0LL, 0LL);
        }
        if ( byte_140C3DAB4 )
        {
          PopLogSleepDisabled(17, 7, 0LL, 0LL);
        }
        v14 = 0;
        if ( (*(_BYTE *)(*(_QWORD *)(a2 + 240) + 2648LL) & 8) != 0 )
        {
          PopSecureLaunched = 1;
          v14 = 4;
        }
        if ( (HvlpFlags & 2) != 0 || !VslVsmEnabled )
        {
          if ( !v14 )
          {
            goto LABEL_61;
          }
        }
        else
        {
          LOBYTE(v14) = 31;
        }
        PopLogSleepDisabled(21, v14, 0LL, 0LL);
LABEL_61:
        PopDeepSleepInitialize(3);
        PopInitializePowerPolicySimulate();
        if ( (PopSimulate & 1) != 0 )
        {
          byte_140C3DABE = 1;
          *(_QWORD *)&xmmword_140C3DAC0 = 0x19000000064LL;
          *((_QWORD *)&xmmword_140C3DAC0 + 1) = 0xFFFF0000000ALL;
          LODWORD(qword_140C3DAE0) = 4;
          dword_140C3DAE8 = 2;
        }
        if ( (PopSimulate & 2) != 0 )
        {
          LODWORD(PopCapabilities) = 16843009;
          WORD2(PopCapabilities) = 257;
          BYTE6(PopCapabilities) = 1;
          unk_140C3DAB1 = 257;
        }
        PopResetCurrentPolicies();
        PopInitializeAdpm();
        PopEsInit(3);
        PopInitilizeAcDcSettings();
        Buffer = 1;
        PopUpdateConsoleDisplayState(1);
        ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_VISIBLE_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
        PopNetInitialize(3);
        PopReleasePolicyLock();
        PopIdleInitAoAcDozeS4Timer();
        PopCreateIdlePhaseWatchdog();
        PopInitializeSystemIdleDetection();
        PopInitializePreSleepNotifications();
        v15 = *(_QWORD *)(a2 + 240);
        PopHiberLoaderScratchPages = *(_DWORD *)(v15 + 272);
        PopHiberResumeXhciHandoffSkip = (*(_DWORD *)(v15 + 132) & 0x10000000) != 0;
        PopSetupHighPerfPowerRequest();
        PpmEnableWmiInterface();
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 240) + 2648LL) & 0x8000LL) != 0 )
        {
          PopFasr = 1;
        }
        PopAcquirePolicyLock();
        PopCoalescingInitialize();
        PopReleasePolicyLock();
        PopInitializeDirectedDrips(3);
        ExInitializeResourceLite(&PopDripsWatchdogContext);
        if ( PopPlatformAoAc )
        {
          if ( (int)PopDripsWatchdogInitializeActions() < 0
            || (int)PopDripsWatchdogInitializeCallbackTimer() < 0
            || (int)PopDripsWatchdogInitializeDiagnosticTimer() < 0 )
          {
            goto LABEL_73;
          }
          dword_140C399C8 |= 2u;
        }
        dword_140C399C8 |= 1u;
LABEL_73:
        PopSetupAudioEventNotification();
        PopSetupMixedRealitytNotification();
        PopSetupFullScrenVideoNotification();
        PopSetupUserPresencePredictionNotification();
        PopSetupSprActiveSessionChangeNotification();
        PopSetupAirplaneModeNotification();
        PopSetupBluetoothChargingNotification();
        PopSetupMobileHotspotNotification();
        PopThermalHandlePreviousShutdown();
        PopCheckpointEfiRuntimeRedirected = (*(_DWORD *)(a2 + 264) & 2) != 0;
        TtmInit();
        if ( PopPlatformAoAc )
        {
          PerformanceFrequency.LowPart = 1;
          EmClientQueryRuleState(EM_RULE_IGNORE_INCORRECT_LID_NOTIFICATIONS, &PerformanceFrequency);
          if ( PerformanceFrequency.LowPart == 2 )
          {
            PopErrataReportingIncorrectLidState = 1;
          }
        }
        PopLidReliabilityInit(v16);
        if ( PopPlatformAoAc )
        {
          if ( PopLidStateForInputSuppressionOverride != -1 )
          {
            PopIgnoreLidStateForInputSuppression = PopLidStateForInputSuppressionOverride != 0;
          }
          PerformanceFrequency.LowPart = 1;
          EmClientQueryRuleState(&GUID_EM_RULE_ALLOW_INPUT_SUPPRESSION_NOTIFICATION, &PerformanceFrequency);
          if ( PerformanceFrequency.LowPart == 2 )
          {
            PopEnableInputSuppression = 1;
          }
          else
          {
            PopEnableInputSuppression = 0;
            if ( PopEnableInputSuppressionOverride != -1 )
            {
              PopEnableInputSuppression = PopEnableInputSuppressionOverride != 0;
            }
          }
        }
        PopPowerButtonSuppressionInit();
        PopBatteryQueueWork(1u);
        PopSetupKsrCallbacks();
        PopHiberEvaluateSkippingMemoryMapValidation();
        PopReadErrataSkipMemoryOverwriteRequestControlLockAction();
        goto LABEL_84;
      }
    }
    v13 = 2;
    goto LABEL_42;
  }
  PoFxRegisterDebugger();
  HalReportResourceUsage(1);
  PopBatteryInitPhaseTwo();
  TimebrokerServiceSid = EtwRegister(&PPM_ETW_PROVIDER, PpmEventTraceControlCallback, 0LL, &PpmEtwHandle);
  if ( TimebrokerServiceSid >= 0 )
  {
    PpmEtwRegistered = 1;
    KeRegisterProcessorChangeCallback(PopNewProcessorCallback, 0LL, 0);
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    PopInitializeHeteroProcessors(1);
    PpmReleaseLock(&PpmPerfPolicyLock);
    if ( PpmPerfArtificialDomainSetting != -1 )
    {
      PpmPerfArtificialDomainEnabled = PpmPerfArtificialDomainSetting != 0;
    }
    PpmIdleRegisterDefaultStates();
    TimebrokerServiceSid = PpmParkInitialize();
    if ( TimebrokerServiceSid >= 0 )
    {
      PpmCheckInitProcessors(0, 1);
      PpmAcquireLock(&PopFxSystemLatencyLock);
      PoFxSendSystemLatencyUpdate();
      PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
      PopPdcCsCheckSystemVolumeDevice();
      PopUpdateBackgroundCoolingStatus(0);
      PopInitVideoWnfState();
      goto LABEL_84;
    }
  }
  return TimebrokerServiceSid >= 0;
}
