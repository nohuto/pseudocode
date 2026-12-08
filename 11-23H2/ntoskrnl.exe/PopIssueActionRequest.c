/*
 * XREFs of PopIssueActionRequest
 * Callers:
 *     PopPolicyWorkerAction
 *     PopPolicyWorkerActionPromote
 * Callees:
 *     __security_check_cookie
 *     EtwShutdown
 *     KeQueryPerformanceCounter
 *     memset
 *     PfPowerActionNotify
 *     PoBlockConsoleSwitch
 *     PoDelistPowerStateTransitionBlocker
 *     PopAcquireAwaymodeLock
 *     PopAcquirePolicyLock
 *     PopCheckpointSystemSleep
 *     PopDiagTraceHiberStats
 *     PopDiagTracePerfTrackData
 *     PopDiagTracePowerTransitionEnd
 *     PopDiagTracePowerTransitionStart
 *     PopDiagTracePowerTransitionTime
 *     PopDispatchStateCallout
 *     PopDispatchSuperfetchNotification
 *     PopEnableSystemSleepCheckpoint
 *     PopPotsGetActionEntryReason
 *     PopPotsLogPowerTransitionReliability
 *     PopPowerAggregatorNotifySuspendResume
 *     PopPrepareSleep
 *     PopPushPowerStateTransitionRecord
 *     PopQueueWorkItem
 *     PopReadSystemAwayModePolicy
 *     PopReleaseAwaymodeLock
 *     PopReleasePolicyLock
 *     PopResumeApps
 *     PopResumeServices
 *     PopScreenOff
 *     PopSetPowerActionWatchdogState
 *     PopSetSleepMarker
 *     PopSetSystemAwayMode
 *     PopSetSystemState
 *     PopSuspendApps
 *     PopSuspendServices
 *     PpmBeginHighPerfRequest
 *     PpmEndHighPerfRequest
 *     RtlBootStatusDisableFlushing
 *     TtmIsEnabled
 *     TtmNotifyLowPowerStateExited
 *     ZwSetSystemPowerState
 */

__int64 __fastcall PopIssueActionRequest(char a1, POWER_ACTION a2, SYSTEM_POWER_STATE a3, int a4)
{
  unsigned int v5; // edi
  char v9; // si
  int v11; // ebx
  int v12; // r14d
  NTSTATUS v13; // esi
  int v14; // eax
  int v15; // ecx
  char v16; // dl
  char v17; // bl
  char IsEnabled; // al
  char v19; // bl
  bool v20; // zf
  ULONG v21; // ebx
  int v22; // ecx
  signed __int32 v23[8]; // [rsp+0h] [rbp-68h] BYREF
  char v24; // [rsp+20h] [rbp-48h]
  bool v25; // [rsp+21h] [rbp-47h]
  ULONG v26; // [rsp+24h] [rbp-44h]
  ULONG v27; // [rsp+28h] [rbp-40h] BYREF
  int ActionEntryReason; // [rsp+30h] [rbp-38h]
  int v29; // [rsp+34h] [rbp-34h]
  __int128 v30; // [rsp+38h] [rbp-30h] BYREF
  int v31; // [rsp+48h] [rbp-20h]
  int v32; // [rsp+4Ch] [rbp-1Ch]

  v31 = 0;
  v5 = 0;
  LOBYTE(v32) = 0;
  v30 = 0LL;
  v26 = 0;
  PopAcquireAwaymodeLock();
  PopReadSystemAwayModePolicy();
  v9 = 1;
  if ( (byte_140C3D8B0 || byte_140C3D8B1)
    && a2 == PowerActionSleep
    && a3 < PowerSystemHibernate
    && (dword_140C3D114 & 0xFFFFFFFA) == 0
    && dword_140C3D114 != 1 )
  {
    if ( !dword_140C3D8B8 )
    {
      if ( byte_140C3D8B1 )
      {
        if ( (PopSimulate & 0x4000000) != 0 )
        {
          PopSetSystemState(dword_140C3D8B8 + 4, dword_140C3D8B8 + 7);
        }
      }
      else
      {
        PopReleasePolicyLock();
        v5 = PopSetSystemAwayMode(1);
        PopAcquirePolicyLock();
      }
    }
    PopReleaseAwaymodeLock();
    return v5;
  }
  PopReleaseAwaymodeLock();
  if ( dword_140C3D114 )
  {
    if ( dword_140C3D114 == 6 || dword_140C3D114 == 7 || dword_140C3D114 == 11 )
    {
      v11 = 21;
    }
    else
    {
      v11 = 20;
    }
  }
  else
  {
    v11 = 1;
  }
  ActionEntryReason = PopPotsGetActionEntryReason(dword_140C3D114, dword_140C3D118);
  if ( a2 == PowerActionDisplayOff )
  {
    if ( !PopConsoleDisplayState )
    {
      return 3221266435LL;
    }
    PopReleasePolicyLock();
    PopScreenOff(v11);
    PopAcquirePolicyLock();
    return 0LL;
  }
  PopSetPowerActionWatchdogState(1u);
  v29 = PopPushPowerStateTransitionRecord(KeGetCurrentThread()->ApcState.Process, KeGetCurrentThread(), 0LL);
  v25 = (unsigned int)(a2 - 4) <= 2;
  if ( PsWin32CalloutsEstablished && (unsigned int)(a2 - 4) > 2 )
  {
    v9 = 0;
  }
  if ( a4 >= 0 )
  {
    v12 = a4 | 1;
  }
  else
  {
    v12 = a4 & 0xFFFFFFFE;
  }
  if ( v9 )
  {
    LOBYTE(PopAction) = PopAction & 0xFD;
  }
  v24 = byte_140C3D1B0;
  PopReleasePolicyLock();
  PpmBeginHighPerfRequest();
  PopSleepStats = 0;
  if ( !v25 )
  {
    if ( !a1 )
    {
      memset(&PopSleepStats, 0, 0x2E0uLL);
      PopDiagTracePowerTransitionStart(dword_140C3D114, dword_140C3D118);
      qword_140C3D308 = KeQueryPerformanceCounter(0LL).QuadPart;
      PopEnableSystemSleepCheckpoint();
      PopCheckpointSystemSleep(1);
    }
    PopSetSleepMarker(1);
  }
  if ( !v9 )
  {
    LOBYTE(v30) = a1;
    *(_QWORD *)((char *)&v30 + 4) = __PAIR64__(a3, a2);
    HIDWORD(v30) = v12;
    v32 = v11;
    v31 = 1;
    v14 = PopDispatchStateCallout(&v30, 0LL);
    v13 = v14;
    if ( !a1 )
    {
      if ( v14 >= 0 && !v24 )
      {
        PopPrepareSleep(&v30);
      }
      v26 = PoBlockConsoleSwitch(&v30);
    }
    if ( v13 >= 0 && !a1 )
    {
      v15 = (v12 >> 31) & 2;
      v16 = v15 | 4;
      if ( (v12 & 8) == 0 )
      {
        v16 = v15;
      }
      PfPowerActionNotify(0, v16, a3);
      PopNoMoreInput = 1;
      _InterlockedOr(v23, 0);
      if ( !v24 )
      {
        PopPowerAggregatorNotifySuspendResume(1u);
        PopSuspendApps(&v30);
        PopSuspendServices(&v30);
      }
      if ( (v12 & 8) != 0 )
      {
        EtwShutdown(1);
      }
      PopDispatchSuperfetchNotification(v12, a3);
      v13 = ZwSetSystemPowerState(a2, a3, v12);
      PopAcquirePolicyLock();
      v17 = byte_140C3D1B0;
      PopReleasePolicyLock();
      PopNoMoreInput = 0;
      _InterlockedOr(v23, 0);
      if ( !v17 )
      {
        PopResumeServices(&v30);
        PopPowerAggregatorNotifySuspendResume(0);
        PopResumeApps(&v30);
      }
      PfPowerActionNotify(7, 0, a3);
    }
    v31 = 8;
    PopDispatchStateCallout(&v30, 0LL);
    IsEnabled = TtmIsEnabled();
    if ( a1 )
    {
      goto LABEL_65;
    }
    if ( IsEnabled )
    {
      PopAcquirePolicyLock();
      v19 = PopTtmIsSxCompleteNotificationPending;
      PopTtmIsSxTransitionInProgress = 0;
      PopReleasePolicyLock();
      v20 = v19 == 0;
      v21 = v26;
      if ( !v20 )
      {
        TtmNotifyLowPowerStateExited(v26);
        PopAcquirePolicyLock();
        PopTtmIsSxCompleteNotificationPending = 0;
        PopReleasePolicyLock();
      }
    }
    else
    {
      v21 = v26;
    }
    v27 = v21;
    v31 = 7;
    PopDispatchStateCallout(&v30, (__int64)&v27);
    goto LABEL_61;
  }
  v13 = ZwSetSystemPowerState(a2, a3, v12);
  if ( !a1 )
  {
LABEL_61:
    if ( !v25 )
    {
      if ( v13 >= 0 )
      {
        qword_140C3D330 = KeQueryPerformanceCounter(0LL).QuadPart;
        PopDiagTraceHiberStats();
        PopDiagTracePowerTransitionTime();
        PopDiagTracePerfTrackData(v12);
        PopShutdownButtonPressTime = 0LL;
        SystemAction = a2;
        LightestSystemState = a3;
        PopSleepStats = 1;
      }
      PopCheckpointSystemSleep(41);
      PopBootStatCheckpointAvailable = 1;
      RtlBootStatusDisableFlushing(0);
      PopQueueWorkItem((__int64)&PopBsdFlushWorkItem, (WORK_QUEUE_TYPE)(v22 + 1));
      PopDiagTracePowerTransitionEnd(v13);
      PopPotsLogPowerTransitionReliability(v13, a3, ActionEntryReason);
    }
  }
LABEL_65:
  PpmEndHighPerfRequest(2);
  PopAcquirePolicyLock();
  PopSetPowerActionWatchdogState(0);
  if ( v29 >= 0 )
  {
    PoDelistPowerStateTransitionBlocker();
  }
  return (unsigned int)v13;
}
