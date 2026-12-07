/*
 * XREFs of PopTransitionSystemPowerStateEx
 * Callers:
 *     NtSetSystemPowerState
 * Callees:
 *     _guard_dispatch_icall
 *     CmSetLazyFlushState
 *     ExAcquireTimeRefreshLock
 *     ExDeleteWakeTimerInfo
 *     ExGetNextWakeTime
 *     ExQueueWorkItem
 *     ExReleaseTimeRefreshLock
 *     ExSwapinWorkerThreads
 *     ExUpdateSystemTimeFromCmos
 *     ExWakeTimersPause
 *     ExWakeTimersResume
 *     IoFreePoDeviceNotifyList
 *     IoRaiseInformationalHardError
 *     KeQueryPerformanceCounter
 *     KeSetEvent
 *     KeSuspendThread
 *     KeWaitForSingleObject
 *     memset
 *     MmLockPagableSectionByHandle
 *     MmZeroPageFileAtShutdown
 *     ObfDereferenceObject
 *     PfPowerActionNotify
 *     PnpSurpriseFailUnsafeDmaDevices
 *     PoClearBroadcast
 *     PoDelistPowerStateTransitionBlocker
 *     PoInitializeBroadcast
 *     PopAcquirePolicyLock
 *     PopAcquireTransitionLockAfterSleep
 *     PopActionRetrieveInitialState
 *     PopAdvanceSystemPowerState
 *     PopAllocateHiberContext
 *     PopBootLoaderTraceProcess
 *     PopCancelIgnoreBatteryStatusChange
 *     PopCheckForWork
 *     PopCheckpointSystemSleep
 *     PopCheckPowerSourceAfterRtcWakeCancel
 *     PopCheckPowerSourceAfterRtcWakeSet
 *     PopCheckResiliencyScenarios
 *     PopCurrentPowerState
 *     PopCurrentPowerStatePrecise
 *     PopDeferDoze
 *     PopDiagComputeEarlyHiberStats
 *     PopDiagTraceFirmwareS3Stats
 *     PopDiagTraceHibernateErrorStatus
 *     PopDiagTraceKernelQueriesAllowed
 *     PopDiagTraceMtrrError
 *     PopDiagTracePostSleepNotification
 *     PopDiagTracePreSleepNotification
 *     PopDiagTraceStateTransitionFailurePoint
 *     PopEnforceResiliencyScenarios
 *     PopEsEnterSleepShutdown
 *     PopEsExitSleep
 *     PopExecuteOnTargetProcessors
 *     PopExecutePowerAction
 *     PopFanSxEntry
 *     PopFanSxExit
 *     PopFastS4Check
 *     PopFilterCapabilities
 *     PopFindNextSystemPowerState
 *     PopFlushVolumes
 *     PopFxPrepareDevicesForShutdown
 *     PopGetPolicyWorker
 *     PopGracefulShutdown
 *     PopHandleWakeSources
 *     PopIgnoreBatteryStatusChange
 *     PopInitializePowerPolicySimulate
 *     PopInitSIdle
 *     PopInitSystemSleeperThread
 *     PopIsDetailedSleepReliabilityDiagEnabled
 *     PopIsDozeSupported
 *     PopIsMostRecentWakeAttended
 *     PopNewWakeInfo
 *     PopNotifyCallbacksPreSleep
 *     PopNotifyTelemetryOsState
 *     PopPowerAggregatorNotifySystemWake
 *     PopProcessDeviceWakeSource
 *     PopQpcTimeInMs
 *     PopQueryPowerSettingUlong
 *     PopReadShutdownPolicy
 *     PopReleasePolicyLock
 *     PopResetActionDefaults
 *     PopRunMaximumIrpWorkers
 *     PopSaveLidReliabilityState
 *     PopSetDevicesSystemState
 *     PopSetPowerActionState
 *     PopSetPowerActionWatchdogState
 *     PopSetShutdownMarker
 *     PopSetSleepMarker
 *     PopThermalSxEntry
 *     PopTransitionCheckpoint
 *     PopTransitionGetWakeTimerType
 *     PopUmpoSendFlushSleepStudyLoggerNotification
 *     PoPushPowerStateTransitionRecordWithCallback
 *     PopZeroHiberFile
 *     PoSetUserPresent
 *     PpmCheckPausePpmEngineForSx
 *     PpmCheckResumePpmEngineFromSx
 *     PpmPerfReApplyStates
 *     PsGetCurrentServerSilo
 *     PsIsHostSilo
 *     PsIumResumeAfterHibernate
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PsTerminateServerSilo
 *     RtlBootStatusDisableFlushing
 *     RtlInitUnicodeString
 *     RtlSetSystemBootStatusEx
 *     SeSinglePrivilegeCheck
 *     SshSessionManagerTracePostSleepNotification
 *     StringCchPrintfW
 *     WheaResumedFromHibernate
 *     ZwSetSystemPowerState
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PopTransitionSystemPowerStateEx(__int64 a1)
{
  int *v1; // r15
  _DWORD *v3; // r13
  unsigned int v4; // ecx
  int v5; // r12d
  KPROCESSOR_MODE PreviousMode; // dl
  _EJOB *CurrentServerSilo; // rax
  POWER_ACTION v9; // ebx
  NTSTATUS v10; // edx
  int v11; // eax
  int v12; // eax
  bool v13; // cc
  char v14; // cl
  int v15; // eax
  LARGE_INTEGER v16; // r8
  POWER_ACTION v17; // ecx
  POWER_ACTION v18; // eax
  unsigned __int8 *v19; // rbx
  int *v20; // r14
  int v21; // eax
  _DWORD *v22; // rax
  unsigned int v23; // edx
  __int64 v24; // rax
  unsigned int v25; // ecx
  char v26; // cl
  __int64 v27; // rcx
  int v28; // eax
  char v29; // al
  __int64 v30; // rcx
  int HiberContext; // eax
  int v32; // ecx
  LONG v33; // ecx
  int inited; // eax
  char NextSystemPowerState; // al
  __int64 v36; // r10
  __int64 v37; // r14
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 *v45; // rbx
  _DWORD *v46; // r8
  _DWORD *v47; // r14
  __int64 *v48; // rcx
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // rax
  char v52; // r8
  unsigned __int64 *v53; // rbx
  unsigned __int64 **v54; // r13
  bool NextWakeTime; // al
  char v56; // r8
  bool v57; // al
  LARGE_INTEGER v58; // r8
  PETHREAD v59; // rdx
  PEPROCESS v60; // rcx
  int v61; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int v63; // ecx
  int v64; // r8d
  int v65; // eax
  __int64 v66; // rax
  _DWORD *v67; // rax
  void *v68; // rcx
  LOGICAL CheckStamp; // [rsp+30h] [rbp-49h]
  HANDLE ProcessId[2]; // [rsp+40h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-29h] BYREF
  int v72; // [rsp+60h] [rbp-19h] BYREF
  char *v73; // [rsp+68h] [rbp-11h]
  int v74; // [rsp+70h] [rbp-9h]
  int v75; // [rsp+78h] [rbp-1h]
  unsigned __int64 v76; // [rsp+80h] [rbp+7h]
  int v77; // [rsp+88h] [rbp+Fh]
  char v78; // [rsp+E0h] [rbp+67h] BYREF
  PEPROCESS Process; // [rsp+E8h] [rbp+6Fh] BYREF
  PETHREAD Thread; // [rsp+F0h] [rbp+77h] BYREF
  LARGE_INTEGER v81; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = (int *)(a1 + 148);
  *(_BYTE *)(a1 + 24) = 0;
  v3 = (_DWORD *)(a1 + 236);
  *(_BYTE *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 152) = 1;
  *(_DWORD *)(a1 + 156) = 1;
  *(_BYTE *)(a1 + 256) = 1;
  *(_QWORD *)(a1 + 368) = 1LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 116) = 0;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_BYTE *)(a1 + 376) = 0;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_DWORD *)(a1 + 232) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  Process = 0LL;
  Thread = 0LL;
  *(_OWORD *)ProcessId = 0LL;
  v81.QuadPart = 0LL;
  v4 = (PopSimulate & 0x10000) != 0 ? 0xEE1E5D00 : 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 380) = v4 + 600000000;
  PopTransitionCheckpoint(8, 1);
  if ( (unsigned int)(*(_DWORD *)(a1 + 4) - 1) > 5
    || (v5 = 6, (unsigned int)(*(_DWORD *)a1 - 1) > 6)
    || (*(_DWORD *)(a1 + 8) & 0xCFFFFC0) != 0 )
  {
    *v1 = 1;
    *(_DWORD *)(a1 + 104) = -1073741811;
    goto LABEL_239;
  }
  if ( *(int *)a1 < 4 && dword_140C3D114 >= 16 )
  {
    *(_DWORD *)(a1 + 104) = -1073741811;
    *v1 = 2;
LABEL_243:
    if ( *v1 )
    {
      PopDiagTraceStateTransitionFailurePoint(*(_DWORD *)(a1 + 104), *v1);
    }
    return *(_DWORD *)(a1 + 104);
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  *(_BYTE *)(a1 + 72) = PreviousMode;
  if ( PreviousMode )
  {
    if ( SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode) )
    {
      return ZwSetSystemPowerState(*(POWER_ACTION *)a1, *(SYSTEM_POWER_STATE *)(a1 + 4), *(_DWORD *)(a1 + 8));
    }
    *(_DWORD *)(a1 + 104) = -1073741727;
    *v1 = 2;
    goto LABEL_243;
  }
  CurrentServerSilo = PsGetCurrentServerSilo();
  v9 = *(_DWORD *)a1;
  *(_QWORD *)(a1 + 96) = CurrentServerSilo;
  if ( !PsIsHostSilo(CurrentServerSilo) )
  {
    if ( (unsigned int)(v9 - 4) > 2 )
    {
      *v1 = 4;
      v11 = -1073741637;
    }
    else
    {
      v10 = STATUS_DEVICE_POWER_CYCLE_REQUIRED;
      if ( v9 != PowerActionShutdownReset )
      {
        v10 = STATUS_SYSTEM_SHUTDOWN;
      }
      *(_DWORD *)(a1 + 32) = v10;
      PsTerminateServerSilo(*(PESILO *)(a1 + 96), v10);
      v11 = 0;
    }
    *(_DWORD *)(a1 + 104) = v11;
    goto LABEL_239;
  }
  if ( v9 == PowerActionSleep )
  {
    PnpSurpriseFailUnsafeDmaDevices();
  }
  if ( *(_DWORD *)a1 == 4 )
  {
    PopReadShutdownPolicy();
  }
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a1 + 8);
  *(_OWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  v12 = dword_140C3D114;
  v13 = dword_140C3D114 < 16;
  *(_DWORD *)(a1 + 124) = 128;
  if ( !v13 )
  {
    v12 = 5;
  }
  *(_DWORD *)(a1 + 120) = v12;
  PopAcquireTransitionLockAfterSleep();
  MmLockPagableSectionByHandle(ExPageLockHandle);
  PopRunMaximumIrpWorkers();
  PopUnlockAfterSleepWorkItem.Parameter = 0LL;
  PopUnlockAfterSleepWorkItem.List.Flink = 0LL;
  PopUnlockAfterSleepWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopUnlockAfterSleepWorker;
  CmSetLazyFlushState(0);
  PopNotifyCallbacksPreSleep();
  ExSwapinWorkerThreads(0);
  v14 = 0;
  if ( dword_140C3D2A4 == 1 )
  {
    v14 = 2;
  }
  v15 = PoInitializeBroadcast(v14);
  *(_DWORD *)(a1 + 104) = v15;
  if ( v15 < 0 )
  {
    ExQueueWorkItem(&PopUnlockAfterSleepWorkItem, DelayedWorkQueue);
    *v1 = 5;
LABEL_239:
    if ( Process )
    {
      ObfDereferenceObject(Process);
    }
    if ( Thread )
    {
      ObfDereferenceObject(Thread);
    }
    goto LABEL_243;
  }
  PopCheckPowerSourceAfterRtcWakeCancel();
  PopCurrentPowerStatePrecise((_OWORD *)(a1 + 160), &v81);
  PopAcquirePolicyLock();
  *(_BYTE *)(a1 + 64) = 1;
  PopFilterCapabilities(&PopCapabilities, (__int64)&unk_140C3D1C8);
  if ( byte_140C3D101 )
  {
    if ( byte_140C3D101 != 2 )
    {
      PopReleasePolicyLock();
      PoClearBroadcast();
      ExQueueWorkItem(&PopUnlockAfterSleepWorkItem, DelayedWorkQueue);
      *v1 = 6;
      *(_DWORD *)(a1 + 104) = -1073741791;
      goto LABEL_239;
    }
  }
  else
  {
    PopResetActionDefaults();
  }
  PopSetPowerActionState(3);
  *(_QWORD *)&qword_140C3D138 = qword_140C3CDB0;
  PopExecutePowerAction(a1 + 120, 0, (int *)(a1 + 12), *(_DWORD *)(a1 + 4), 1u);
  PopIgnoreBatteryStatusChange();
  PopCheckResiliencyScenarios();
  PopEnforceResiliencyScenarios((int *)(a1 + 248));
  PopExecuteOnTargetProcessors((__int64)KeActiveProcessors, (__int64)PpmStopIllegalProcessorThrottleLogging, 0LL, 0LL);
  if ( *(_DWORD *)a1 == 6 )
  {
    LODWORD(qword_140C3D104) = 6;
  }
  v17 = *(_DWORD *)a1;
  if ( (unsigned int)(*(_DWORD *)a1 - 4) <= 2 )
  {
    PoPowerDownActionInProgress = 1;
    if ( v17 == PowerActionShutdownReset )
    {
      PoPowerResetActionInProgress = 1;
    }
    if ( PopHiberInfo && FileObject && (unsigned int)MmZeroPageFileAtShutdown() )
    {
      PopZeroHiberFile(PopHiberInfo, (struct _FILE_OBJECT *)FileObject);
    }
  }
  v18 = *(_DWORD *)a1;
  v19 = (unsigned __int8 *)(a1 + 88);
  *(_BYTE *)(a1 + 88) = 0;
  v20 = (int *)(a1 + 28);
  *(_DWORD *)(a1 + 28) = 0;
  if ( (unsigned int)(v18 - 2) <= 1 )
  {
    PoPowerDownActionInProgress = 1;
  }
  *(_BYTE *)(a1 + 112) = 0;
LABEL_44:
  *(_DWORD *)(a1 + 104) = -1073741536;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !*(_BYTE *)(a1 + 64) )
        {
          PopAcquirePolicyLock();
          *(_BYTE *)(a1 + 64) = 1;
        }
        if ( !(_DWORD)qword_140C3D104 )
        {
          *v1 = 6;
          *(_DWORD *)(a1 + 104) = 0;
          goto LABEL_82;
        }
        *(_BYTE *)(a1 + 144) = PopAction;
        LOBYTE(PopAction) = 0;
        v21 = *(_DWORD *)(a1 + 104);
        if ( v21 == -1073741536 )
        {
          if ( (*(_BYTE *)(a1 + 144) & 2) != 0 && dword_140C3D10C >= 0 && (dword_140C3D10C & 3) != 0 )
          {
            PopGetPolicyWorker(2);
            *v1 = 8;
            goto LABEL_82;
          }
          PopActionRetrieveInitialState(
            (int *)&qword_140C3D104 + 1,
            (int *)(a1 + 28),
            &dword_140C3D120,
            (_BYTE *)(a1 + 88));
          if ( (unsigned int)(qword_140C3D104 - 4) <= 2 )
          {
            byte_140C3D102 = 1;
            dword_140C3D10C = *(_DWORD *)(a1 + 8);
          }
          *(_DWORD *)(a1 + 104) = 0;
        }
        else if ( v21 < 0 )
        {
          goto LABEL_82;
        }
        PopReleasePolicyLock();
        *(_BYTE *)(a1 + 64) = 0;
        *(_DWORD *)(a1 + 368) = 1;
        *(_DWORD *)(a1 + 372) = 0;
        PopQueryPowerSettingUlong(&GUID_ALLOW_RTC_WAKE, (_DWORD *)(a1 + 368), (_DWORD *)(a1 + 372));
        v22 = (_DWORD *)(a1 + 372);
        if ( (dword_140C3D10C & 0x40000000) != 0 )
        {
          *(_DWORD *)(a1 + 368) = 0;
          *v22 = 0;
        }
        if ( !byte_140C3D1E6 && !byte_140C3D1D4 && !byte_140C3D1DB )
        {
          *v22 = 0;
        }
        PopInitializePowerPolicySimulate();
        dword_140C3D124 = dword_140C3D120;
        v23 = ((unsigned int)dword_140C3D10C >> 27) & 2;
        *(_DWORD *)(a1 + 108) = v23;
        PopAdvanceSystemPowerState(&dword_140C3D124, v23, SHIDWORD(qword_140C3D104), *v20);
        if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
        {
          byte_140C3CE40 = 1;
          *(_BYTE *)(a1 + 36) = 0;
          dword_140C3D128 = 5;
          *(_DWORD *)(a1 + 44) = 6;
          v24 = dword_140C3D120;
        }
        else
        {
          if ( PopFastS4Check() )
          {
            *(_DWORD *)(a1 + 44) = dword_140C3D120;
            v25 = 6;
            dword_140C3D128 = 5;
            *(_BYTE *)(a1 + 36) = 1;
            *(_DWORD *)(a1 + 68) = 6;
            goto LABEL_68;
          }
          dword_140C3D128 = dword_140C3D120;
          *(_DWORD *)(a1 + 44) = dword_140C3D120;
          v24 = dword_140C3D120;
          *(_BYTE *)(a1 + 36) = 0;
        }
        v25 = PopPowerStateHandlerLookup[v24];
        *(_DWORD *)(a1 + 68) = v25;
        if ( v25 > 6 )
        {
          goto LABEL_113;
        }
LABEL_68:
        if ( !qword_140C3D9E8[3 * (int)v25] )
        {
LABEL_113:
          NextSystemPowerState = PopFindNextSystemPowerState(*v20, *(_BYTE *)(a1 + 36), (_BYTE *)(a1 + 88));
          *(_BYTE *)(a1 + 48) = NextSystemPowerState;
          if ( !NextSystemPowerState )
          {
            goto LABEL_82;
          }
          goto LABEL_114;
        }
        if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
        {
          v26 = 6;
        }
        else
        {
          if ( byte_140C3D102 )
          {
            PopSetShutdownMarker();
            PopSaveLidReliabilityState(v27);
            goto LABEL_75;
          }
          v26 = dword_140C3D120;
        }
        PopSetSleepMarker(v26);
LABEL_75:
        PopAcquirePolicyLock();
        if ( (PopAction & 6) != 0 )
        {
          *(_BYTE *)(a1 + 64) = 1;
          goto LABEL_44;
        }
        PopReleasePolicyLock();
        PopCheckpointSystemSleep(10);
        byte_140C3D11C = 3;
        PopDiagTraceKernelQueriesAllowed(*v19);
        if ( !*v19 )
        {
          break;
        }
        v28 = PopSetDevicesSystemState();
        *(_DWORD *)(a1 + 104) = v28;
        if ( v28 >= 0 )
        {
          *(_BYTE *)(a1 + 112) = 1;
          break;
        }
        if ( v28 == -1073741536 )
        {
          break;
        }
        v29 = PopFindNextSystemPowerState(*v20, *(_BYTE *)(a1 + 36), (_BYTE *)(a1 + 88));
        *(_BYTE *)(a1 + 48) = v29;
        if ( !v29 )
        {
          *v1 = 9;
          goto LABEL_82;
        }
LABEL_114:
        *(_DWORD *)(a1 + 104) = 0;
      }
      if ( *(int *)(a1 + 104) >= 0 )
      {
        PopCheckpointSystemSleep(13);
        HiberContext = PopAllocateHiberContext(v1);
        *(_DWORD *)(a1 + 104) = HiberContext;
        if ( HiberContext >= 0 )
        {
          break;
        }
      }
    }
    *(_DWORD *)(a1 + 116) = PopNotifyTelemetryOsState(
                              (unsigned int)qword_140C3D104,
                              dword_140C3D120,
                              dword_140C3D128,
                              *(unsigned int *)(a1 + 8),
                              1);
    PopTransitionCheckpoint(9, 0);
    if ( !byte_140C3D102 )
    {
      PopCurrentPowerState((_OWORD *)(a1 + 160));
      PopDiagTracePreSleepNotification(
        *(_DWORD *)(a1 + 44),
        dword_140C3D128,
        dword_140C3D114,
        dword_140C3D118,
        *(_DWORD *)(a1 + 116),
        a1 + 160);
      PopCheckpointSystemSleep(16);
      PopUmpoSendFlushSleepStudyLoggerNotification();
    }
    PopEsEnterSleepShutdown();
    PopThermalSxEntry();
    PopFanSxEntry();
    if ( !*(_BYTE *)(a1 + 24) )
    {
      if ( byte_140C3D102 )
      {
        v78 = 1;
        v72 = 5;
        v74 = 1;
        v73 = &v78;
        v75 = 11;
        v76 = 0xFFFFF780000002C4uLL;
        v77 = 4;
        RtlSetSystemBootStatusEx((__int64)&v72, 2u, 0LL);
      }
      *(_BYTE *)(a1 + 24) = 1;
    }
    v32 = 5;
    if ( !*(_BYTE *)(a1 + 36) )
    {
      v32 = dword_140C3D120;
    }
    PopFlushVolumes(v32);
    if ( dword_140C3D128 < dword_140C3D120 )
    {
      dword_140C3D128 = dword_140C3D120;
    }
    byte_140C3D11C = 2;
    if ( byte_140C3D102 )
    {
      break;
    }
    v33 = *(_DWORD *)(a1 + 68);
    KeMtrrComparisonFailed = 0;
    inited = PopInitSystemSleeperThread(v33, (_KEVENT *)(a1 + 264), ProcessId);
    *(_DWORD *)(a1 + 104) = inited;
    if ( inited >= 0 )
    {
      if ( !byte_140C3D1B0 )
      {
        ExWakeTimersPause();
        byte_140C3D1B0 = 1;
      }
      *(_QWORD *)(a1 + 192) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v36 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *(_QWORD *)(a1 + 224) = 0LL;
      v37 = PopWakeAlarmTimeOverrideAc;
      *(_QWORD *)(a1 + 200) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( v37 || PopWakeAlarmTimeOverrideDc )
      {
        *(_QWORD *)(a1 + 224) = -3LL;
      }
      else if ( !*((_DWORD *)PopPolicy + 22)
             || dword_140C3D120 == 5
             || !PopIsDozeSupported(&PopCapabilities)
             || (dword_140C3D10C & 0x40000000) != 0 )
      {
        if ( byte_140C3DAB4 && dword_140C3D120 == 5 && !byte_140C3CE40 && qword_140C3CD68 && dword_140C3D114 == 11 )
        {
          v41 = qword_140C3CD68 - v36;
          *(_QWORD *)(a1 + 352) = qword_140C3CD68 - v36;
          v42 = -10000000LL * (unsigned int)PopSmartUserPresenceWakeOffset;
          *(_QWORD *)(a1 + 224) = -2LL;
          v43 = v42 + v41;
          v44 = *(_QWORD *)(a1 + 192);
          *(_QWORD *)(a1 + 352) = v43;
          *(_QWORD *)(a1 + 216) = v43 + v44;
        }
      }
      else
      {
        v39 = *(_QWORD *)(a1 + 192);
        *(_QWORD *)(a1 + 216) = v39;
        v40 = *(unsigned int *)(v38 + 88);
        *(_QWORD *)(a1 + 224) = -1LL;
        *(_QWORD *)(a1 + 216) = v39 + 10000000 * v40;
        if ( !qword_140C3D1C0 )
        {
          qword_140C3D1C0 = v39;
        }
      }
      v45 = &qword_140C3D168;
      memset(&qword_140C3D168, 0, 0x48uLL);
      dword_140C3D160 = 3;
      if ( *(_QWORD *)(a1 + 224) == -3LL )
      {
        qword_140C3D168 = v37;
        qword_140C3D178[0] = -3LL;
        qword_140C3D190 = *(_QWORD *)(a1 + 224);
        qword_140C3D180 = PopWakeAlarmTimeOverrideDc;
      }
      else if ( !byte_140C3CE40 && dword_140C3D114 != 14 )
      {
        v46 = (_DWORD *)(a1 + 368);
        v47 = (_DWORD *)(a1 + 372);
        if ( dword_140C3D120 == 5 && *v46 != 1 && *v47 != 1 )
        {
          PopQueryPowerSettingUlong(&GUID_LEGACY_RTC_MITIGATION, (_DWORD *)(a1 + 232), v3);
          if ( *(_DWORD *)(a1 + 232) || *v3 )
          {
            v46 = (_DWORD *)(a1 + 368);
            *(_DWORD *)(a1 + 368) = 0;
            v47 = (_DWORD *)(a1 + 372);
            *(_DWORD *)(a1 + 372) = 0;
          }
          else
          {
            v47 = (_DWORD *)(a1 + 372);
            v46 = (_DWORD *)(a1 + 368);
          }
        }
        if ( *(_QWORD *)(a1 + 216) )
        {
          if ( *(_QWORD *)(a1 + 224) == -2LL )
          {
            if ( *v46 )
            {
              qword_140C3D168 = *(_QWORD *)(a1 + 216);
              qword_140C3D178[0] = *(_QWORD *)(a1 + 224);
            }
            if ( *v47 )
            {
              qword_140C3D180 = *(_QWORD *)(a1 + 216);
              qword_140C3D190 = *(_QWORD *)(a1 + 224);
            }
          }
          else
          {
            do
            {
              *v45 = *(_QWORD *)(a1 + 216);
              v45 += 3;
            }
            while ( (__int64)v45 < (__int64)&unk_140C3D198 );
            v48 = qword_140C3D178;
            do
            {
              *v48 = *(_QWORD *)(a1 + 224);
              v48 += 3;
            }
            while ( (__int64)v48 < (__int64)&qword_140C3D1A8 );
          }
        }
        v49 = qword_140C3D1B8;
        *(_QWORD *)(a1 + 80) = qword_140C3D1B8;
        v50 = v49;
        if ( v49 )
        {
          v51 = *(_QWORD *)(a1 + 192) + 20000000LL;
          if ( v49 < v51 )
          {
            *(_QWORD *)(a1 + 80) = v51;
            v50 = v51;
          }
        }
        if ( *v46 )
        {
          v52 = *v46 == 2 && PopSimulate >= 0;
          *(_BYTE *)(a1 + 209) = v52;
          v53 = (unsigned __int64 *)(a1 + 56);
          v54 = (unsigned __int64 **)(a1 + 240);
          NextWakeTime = ExGetNextWakeTime(
                           v50 + 1,
                           *(_QWORD *)(a1 + 216),
                           v52,
                           (unsigned __int64 *)(a1 + 56),
                           (unsigned __int64 **)(a1 + 240));
          *(_BYTE *)(a1 + 376) = NextWakeTime;
          if ( NextWakeTime )
          {
            qword_140C3D168 = *v53;
            qword_140C3D178[0] = (__int64)*v54;
          }
        }
        else
        {
          v53 = (unsigned __int64 *)(a1 + 56);
          v54 = (unsigned __int64 **)(a1 + 240);
        }
        if ( *v47 )
        {
          if ( *v47 != 2 || (v56 = 1, PopSimulate < 0) )
          {
            v56 = 0;
          }
          *(_BYTE *)(a1 + 209) = v56;
          v57 = ExGetNextWakeTime(*(_QWORD *)(a1 + 80) + 1LL, *(_QWORD *)(a1 + 216), v56, v53, v54);
          *(_BYTE *)(a1 + 376) = v57;
          if ( v57 )
          {
            qword_140C3D180 = *v53;
            qword_140C3D190 = (__int64)*v54;
          }
        }
      }
      qword_140C3D170[0] = qword_140C3D168;
      if ( qword_140C3D168 && qword_140C3D168 < *(_QWORD *)(a1 + 192) + (unsigned __int64)*(unsigned int *)(a1 + 380) )
      {
        qword_140C3D170[0] = *(_QWORD *)(a1 + 192) + *(unsigned int *)(a1 + 380);
      }
      qword_140C3D188 = qword_140C3D180;
      if ( qword_140C3D180 && qword_140C3D180 < *(_QWORD *)(a1 + 192) + (unsigned __int64)*(unsigned int *)(a1 + 380) )
      {
        qword_140C3D188 = *(_QWORD *)(a1 + 192) + *(unsigned int *)(a1 + 380);
      }
      *(_DWORD *)(a1 + 360) = PopTransitionGetWakeTimerType(qword_140C3D178[0]);
      *(_DWORD *)(a1 + 364) = PopTransitionGetWakeTimerType(qword_140C3D190);
      qword_140C3D310 = KeQueryPerformanceCounter(0LL).QuadPart;
      ExAcquireTimeRefreshLock(1u);
      ExUpdateSystemTimeFromCmos(1, 1LL, v58);
      ExReleaseTimeRefreshLock();
      ((void (__fastcall *)(__int64, __int64))off_140C019D0)(qword_140C3D170[0], qword_140C3D188);
      PopBootStatCheckpointAvailable = 0;
      PpmCheckPausePpmEngineForSx();
      PsLookupProcessByProcessId(ProcessId[0], &Process);
      PsLookupThreadByThreadId(ProcessId[1], &Thread);
      PopSetDevicesSystemState();
      *(_BYTE *)(a1 + 112) = 1;
      PopNewWakeInfo();
      v59 = Thread;
      v60 = Process;
      *(_QWORD *)(a1 + 344) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)(a1 + 152) = dword_140C3D8AC;
      v61 = PoPushPowerStateTransitionRecordWithCallback(v60, v59, 0LL, 0LL);
      KeSetEvent((PRKEVENT)(a1 + 288), 0, 1u);
      KeWaitForSingleObject((PVOID)(a1 + 312), Executive, 0, 0, 0LL);
      if ( v61 >= 0 )
      {
        PoDelistPowerStateTransitionBlocker();
      }
      qword_140C3CED0 = 0LL;
      *(_DWORD *)(a1 + 104) = *(_DWORD *)(a1 + 340);
      PopSetPowerActionWatchdogState(2u);
      CurrentThread = KeGetCurrentThread();
      v63 = dword_140C3D120;
      if ( PoResumeFromHibernate )
      {
        v63 = dword_140C3D128;
      }
      dword_140C3D12C = v63;
      PopTransitionCritialResumeThread = (__int64)CurrentThread;
      if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
      {
        *(_DWORD *)(a1 + 44) = 6;
      }
      else
      {
        *(_DWORD *)(a1 + 44) = dword_140C3D120;
        v5 = dword_140C3D120;
      }
      v64 = dword_140C3D12C;
      CheckStamp = *(_DWORD *)(a1 + 364);
      v65 = *(_DWORD *)(a1 + 360);
      *(_DWORD *)(a1 + 40) = dword_140C3D12C;
      PopDiagTracePostSleepNotification(v5, dword_140C3D128, v64, qword_140C3D170[0], qword_140C3D188, v65, CheckStamp);
      if ( KeMtrrComparisonFailed )
      {
        PopDiagTraceMtrrError();
      }
      if ( *(int *)(a1 + 104) < 0 && dword_140C3D120 == 5 )
      {
        DestinationString = 0LL;
        StringCchPrintfW(PopHibernationErrorSubstitutionString, 0x80uLL, L"0x%x");
        RtlInitUnicodeString(&DestinationString, PopHibernationErrorSubstitutionString);
        IoRaiseInformationalHardError(STATUS_HIBERNATION_FAILURE, &DestinationString, 0LL);
        PopDiagTraceHibernateErrorStatus(*(_DWORD *)(a1 + 104));
      }
LABEL_82:
      if ( byte_140C3CE40 )
      {
        qword_140C3D500 = KeQueryPerformanceCounter(0LL).QuadPart;
        dword_140C3CE24 = PopQpcTimeInMs(&qword_140C3D4F8, &qword_140C3D500);
      }
      if ( *(int *)(a1 + 104) >= 0 )
      {
        qword_140C3D150 = *(_QWORD *)(a1 + 344);
        ExUpdateSystemTimeFromCmos(1, 1LL, v16);
        LOBYTE(v30) = 1;
        if ( ((unsigned __int8 (__fastcall *)(__int64))off_140C01D58[0])(v30) )
        {
          *(_BYTE *)(a1 + 208) = 1;
        }
        qword_140C3D328 = KeQueryPerformanceCounter(0LL).QuadPart;
        PfPowerActionNotify(2, 0, 0);
        qword_140C3D148 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        PopDiagComputeEarlyHiberStats();
        if ( *(_DWORD *)(a1 + 40) == 4 )
        {
          PopDiagTraceFirmwareS3Stats();
        }
      }
      byte_140C3D11D = 1;
      PoPowerDownActionInProgress = 0;
      PoPowerResetActionInProgress = 0;
      PsIumResumeAfterHibernate();
      if ( *(_BYTE *)(a1 + 112) )
      {
        PfPowerActionNotify(3, 0, 0);
        PopSetDevicesSystemState();
        PfPowerActionNotify(3, 1, 0);
      }
      if ( *(int *)(a1 + 104) >= 0 )
      {
        WheaResumedFromHibernate();
      }
      PpmCheckResumePpmEngineFromSx();
      PopCurrentPowerStatePrecise((_OWORD *)(a1 + 160), &v81);
      if ( *(_BYTE *)(a1 + 208) )
      {
        ZwUpdateWnfStateData(&WNF_BOOT_INVALID_TIME_SOURCE, 0LL, 0, 0LL, 0LL, 0, 0);
      }
      if ( PopIsDetailedSleepReliabilityDiagEnabled() )
      {
        PopBootStatCheckpointAvailable = 1;
      }
      else
      {
        RtlBootStatusDisableFlushing(1);
      }
      PopCheckpointSystemSleep(56);
      ((void (__fastcall *)(_QWORD, _QWORD))off_140C019D0)(0LL, 0LL);
      *(_DWORD *)(a1 + 116) = PopNotifyTelemetryOsState(
                                (unsigned int)qword_140C3D104,
                                dword_140C3D120,
                                dword_140C3D128,
                                *(unsigned int *)(a1 + 8),
                                0);
      PopCancelIgnoreBatteryStatusChange();
      PopExecuteOnTargetProcessors(
        (__int64)KeActiveProcessors,
        (__int64)PpmStartIllegalProcessorThrottleLogging,
        0LL,
        0LL);
      if ( *(_BYTE *)(a1 + 64) )
      {
        PopReleasePolicyLock();
        *(_BYTE *)(a1 + 64) = 0;
      }
      if ( *(_BYTE *)(a1 + 112) )
      {
        PopProcessDeviceWakeSource();
      }
      PoClearBroadcast();
      *(_QWORD *)&qword_140C3D138 = 0LL;
      PopFanSxExit();
      PopEsExitSleep();
      *(_DWORD *)(a1 + 156) = dword_140C3D8AC;
      PopSpoilEstimatesOnPowerStateTransitionWorkItem.Parameter = 0LL;
      PopSpoilEstimatesOnPowerStateTransitionWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopSpoilEstimatesOnPowerStateTransitionWorker;
      PopSpoilEstimatesOnPowerStateTransitionWorkItem.List.Flink = 0LL;
      ExQueueWorkItem(&PopSpoilEstimatesOnPowerStateTransitionWorkItem, DelayedWorkQueue);
      if ( *(int *)(a1 + 104) >= 0 )
      {
        PopCurrentPowerState((_OWORD *)(a1 + 160));
        SshSessionManagerTracePostSleepNotification(
          qword_140C3D170[0],
          qword_140C3D188,
          *(_DWORD *)(a1 + 360),
          *(_DWORD *)(a1 + 364),
          *(_DWORD *)(a1 + 172),
          *(_DWORD *)(a1 + 168));
      }
      if ( *(_BYTE *)(a1 + 112) )
      {
        PopHandleWakeSources();
      }
      if ( !*(_BYTE *)(a1 + 64) )
      {
        PopAcquirePolicyLock();
        *(_BYTE *)(a1 + 64) = 1;
      }
      if ( *(int *)(a1 + 104) < 0 )
      {
        goto LABEL_226;
      }
      PopInitSIdle(1);
      PopPowerAggregatorNotifySystemWake(*(_DWORD *)(a1 + 40));
      LOBYTE(PopAction) = 0;
      if ( (unsigned __int64)dword_140C3D160 >= 3 )
      {
        if ( !PopIsMostRecentWakeAttended() )
        {
          PopFullWake = 0;
          PopPendingUserPresenceDuringSystemSleep = 0;
          PopPendingUserPresenceMonitorOnReason = 0;
        }
        goto LABEL_226;
      }
      qword_140C3D1B8 = qword_140C3D170[3 * dword_140C3D160];
      v66 = qword_140C3D178[3 * dword_140C3D160];
      PopFullWake = 0;
      PopPendingUserPresenceDuringSystemSleep = 0;
      PopPendingUserPresenceMonitorOnReason = 0;
      switch ( v66 )
      {
        case -1LL:
          if ( PopDeferDoze(*(_DWORD *)(a1 + 368), *(_DWORD *)(a1 + 372), (_BYTE *)(a1 + 160)) )
          {
            qword_140C3D104 = *(_QWORD *)a1;
          }
          else
          {
            qword_140C3D104 = 0x500000002LL;
          }
          LOBYTE(PopAction) = PopAction | 2;
          break;
        case -2LL:
          if ( !qword_140C3D158 )
          {
            qword_140C3D158 = qword_140C3D148;
          }
          goto LABEL_226;
        case -3LL:
          PopWakeAlarmTimeOverrideAc = 0LL;
          PopWakeAlarmTimeOverrideDc = 0LL;
          goto LABEL_226;
        default:
          v67 = (_DWORD *)(a1 + 372);
          if ( dword_140C3D8AC != 1 )
          {
            if ( !*v67 && *(_DWORD *)(a1 + 152) == *(_DWORD *)(a1 + 156) )
            {
              PopCheckPowerSourceAfterRtcWakeSet();
            }
            goto LABEL_226;
          }
          if ( *v67 )
          {
LABEL_226:
            if ( byte_140C3D1B0 && *(_BYTE *)(a1 + 256) )
            {
              ExWakeTimersResume();
              byte_140C3D1B0 = 0;
              qword_140C3D1B8 = 0LL;
            }
            if ( PoResumeFromHibernate )
            {
              PopBootLoaderTraceProcess();
            }
            byte_140C3CE40 = 0;
            PopResetActionDefaults();
            PopSetPowerActionState(2);
            PopReleasePolicyLock();
            if ( PopPendingUserPresenceDuringSystemSleep )
            {
              PoSetUserPresent(PopPendingUserPresenceMonitorOnReason);
            }
            ExQueueWorkItem(&PopUnlockAfterSleepWorkItem, DelayedWorkQueue);
            PopCheckForWork();
            if ( *(int *)(a1 + 104) >= 0 )
            {
              PpmPerfReApplyStates();
            }
            dword_140C3D114 = 16;
            qword_140C3D490 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140C394B0;
            v68 = *(void **)(a1 + 240);
            if ( v68 )
            {
              ExDeleteWakeTimerInfo(v68);
              *(_QWORD *)(a1 + 240) = 0LL;
            }
            PopTransitionCritialResumeThread = 0LL;
            goto LABEL_239;
          }
          qword_140C3D104 = *(_QWORD *)a1;
          LOBYTE(PopAction) = 2;
          break;
      }
      *(_BYTE *)(a1 + 256) = 0;
      goto LABEL_226;
    }
    *v1 = 20;
  }
  PopFxPrepareDevicesForShutdown();
  IoFreePoDeviceNotifyList((_BYTE *)(*(_QWORD *)&qword_140C3D138 + 48LL));
  if ( dword_140C3D114 == 2 )
  {
    PopCriticalShutdownInProgress = 1;
  }
  PopTransitionCheckpoint(8, 2);
  if ( KeGetCurrentThread()->ApcState.Process == PsInitialSystemProcess )
  {
    PopGracefulShutdown(0LL);
  }
  PopShutdownWorkItem.Parameter = 0LL;
  PopShutdownWorkItem.List.Flink = 0LL;
  PopShutdownWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopGracefulShutdown;
  ExQueueWorkItem(&PopShutdownWorkItem, CriticalWorkQueue);
  KeSuspendThread((__int64)KeGetCurrentThread());
  return STATUS_SYSTEM_SHUTDOWN;
}
