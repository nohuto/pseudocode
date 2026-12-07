/*
 * XREFs of PopDiagTraceControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     ExReleaseFastMutex
 *     ExTraceTimerResolution
 *     PopAcquirePolicyLock
 *     PopAcquirePowerRequestPushLock
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceDeepSleepConstraintRundown
 *     PopDiagTraceDeviceComplianceRundown
 *     PopDiagTraceDynamicTickStatusRundown
 *     PopDiagTraceFxRundown
 *     PopDiagTracePlatformRoleRundown
 *     PopDiagTracePowerRequestCreate
 *     PopDiagTracePowerSetting
 *     PopDiagTracePowerStateEventRundown
 *     PopDiagTraceSystemIdleRundown
 *     PopDiagTraceSystemLatencyUpdate
 *     PopLoggingInformation
 *     PopPlTraceLogPowerPlane
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopRundownThermalRequests
 *     PopThermalTraceRundownEvents
 *     PopTraceStandbyConnectivityRundown
 *     PopTransitionTelemetryOsState
 */

void __fastcall PopDiagTraceControlCallback(
        LPCGUID SourceId,
        __int64 ControlCode,
        __int64 Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        int *CallbackContext)
{
  PVOID *i; // rbx
  PVOID *v8; // rbx
  __int64 v9; // rsi
  _DWORD *v10; // rax
  int v11; // ebx
  PVOID v12; // rsi
  unsigned int v13; // r15d
  char *v14; // r14
  unsigned int v15; // r12d
  char *v16; // r13
  ULONG v17; // ebx
  unsigned int v18; // [rsp+30h] [rbp-30h] BYREF
  BOOL v19; // [rsp+34h] [rbp-2Ch] BYREF
  PVOID P; // [rsp+38h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-20h] BYREF

  if ( (_DWORD)ControlCode == 2 )
  {
    v18 = 0;
    if ( CallbackContext == &dword_140C03950 )
    {
      if ( (MatchAnyKeyword & 0x800000000000LL) != 0 )
      {
        PopTransitionTelemetryOsState(5, 1);
      }
      if ( PopPowerPlane )
      {
        PopPlTraceLogPowerPlane((unsigned __int16 *)PopPowerPlane, ControlCode, Level);
      }
    }
    else
    {
      ExTraceTimerResolution();
      PopDiagTraceSystemLatencyUpdate(1, PopFxSystemLatencyLimit);
      PopAcquirePowerRequestPushLock(0);
      for ( i = (PVOID *)PopPowerRequestObjectList; i != &PopPowerRequestObjectList; i = (PVOID *)*i )
      {
        PopDiagTracePowerRequestCreate(1, (__int64)i);
      }
      PopReleaseRwLock(&PopPowerRequestLock);
      UserData.Size = 4;
      UserData.Reserved = 0;
      v19 = dword_140C3D8AC == 0;
      UserData.Ptr = (ULONGLONG)&v19;
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_ACDC_STATE_RUNDOWN, 0LL, 1u, &UserData);
      ExAcquireFastMutex(&PopSettingLock);
      v8 = (PVOID *)PopPowerSettings;
      if ( PopPowerSettings != &PopPowerSettings )
      {
        v9 = dword_140C3D8AC;
        do
        {
          v10 = v8[v9 + 8];
          if ( v10 )
          {
            PopDiagTracePowerSetting(1, (ULONGLONG)(v8 + 4), v10[1], (__int64)(v10 + 3));
          }
          v8 = (PVOID *)*v8;
        }
        while ( v8 != &PopPowerSettings );
      }
      ExReleaseFastMutex(&PopSettingLock);
      PopThermalTraceRundownEvents();
      P = 0LL;
      PopAcquirePolicyLock();
      v11 = PopLoggingInformation(&P, &v18);
      PopReleasePolicyLock();
      v12 = P;
      if ( v11 >= 0 )
      {
        v13 = *(_DWORD *)P;
        v14 = (char *)P + 4;
        v15 = 0;
        if ( *(_DWORD *)P )
        {
          v16 = (char *)P + v18;
          do
          {
            if ( v14 >= v16 )
            {
              break;
            }
            v17 = *((_DWORD *)v14 + 3);
            UserData.Reserved = 0;
            v17 += 16;
            UserData.Size = v17;
            UserData.Ptr = (ULONGLONG)v14;
            EtwWrite(PopDiagHandle, &POP_ETW_EVENT_SLEEP_DISABLE_REASON_RUNDOWN, 0LL, 1u, &UserData);
            ++v15;
            v14 += v17;
          }
          while ( v15 < v13 );
        }
      }
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
      }
      if ( !_InterlockedCompareExchange(&PopDiagDeviceRundownRequests, 1, 0) )
      {
        ExQueueWorkItem(&PopDiagDeviceRundownWorkItem, DelayedWorkQueue);
      }
      if ( CallbackContext == (int *)&PopDiagHandle )
      {
        PopDiagTraceFxRundown(0LL);
      }
      PopDiagTracePlatformRoleRundown();
      PopRundownThermalRequests();
      PopAcquirePolicyLock();
      PopTraceStandbyConnectivityRundown();
      PopDiagTraceDeviceComplianceRundown();
      PopReleasePolicyLock();
      PopDiagTraceDynamicTickStatusRundown();
      PopDiagTraceDeepSleepConstraintRundown();
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerEventLock);
      PopDiagTracePowerStateEventRundown();
      PopReleaseRwLock(&PopPowerEventLock);
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemIdleLock);
      PopDiagTraceSystemIdleRundown();
      PopReleaseRwLock(&PopSystemIdleLock);
    }
  }
}
