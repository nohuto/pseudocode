/*
 * XREFs of CrmStateMonitorStart
 * Callers:
 *     CrmActivityStart
 *     CrmRegisterToStateMonitor
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmStateMonitorAcDcBatteryStart
 *     CrmStateMonitorAcDcDisplayStart
 *     CrmStateMonitorCompositeTestStart
 *     CrmStateMonitorCPUUsageStart
 *     CrmStateMonitorCsAcDcStart
 *     CrmStateMonitorDelayedAcStart
 *     CrmStateMonitorDelayedCsStart
 *     CrmStateMonitorDelayedInternetLossStart
 *     CrmStateMonitorDisconnectedStandbyStart
 *     CrmStateMonitorFanNoiseHysteresisStart
 *     CrmStateMonitorGPUUsageStart
 *     CrmStateMonitorNetworkStart
 *     CrmStateMonitorPostResumeStart
 *     CrmStateMonitorPostShellReadyStart
 *     CrmStateMonitorPowerConstrainedStart
 *     CrmStateMonitorPowerSettingsStart
 *     CrmStateMonitorStateSizeGet
 *     CrmStateMonitorSystemDiskUsageStart
 *     CrmStateMonitorTestStart
 *     CrmStateMonitorTimeSinceBootStart
 *     CrmStateMonitorTimeSinceLogonStart
 *     CrmStateMonitorWNFStart
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorStart(_RTL_SRWLOCK *CallerContext, __int64 a2)
{
  int Ptr; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  GUID *v8; // rdx
  int ready; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  ULONGLONG Value; // rdx
  unsigned int v14; // eax
  const void *v15; // r9
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  unsigned int v35; // ebx
  _RTL_SRWLOCK *v36; // rcx
  _RTL_SRWLOCK **v37; // rdx
  int v38; // r8d
  __int64 v39; // r9
  unsigned __int16 v40; // ax
  int v42; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v43; // [rsp+34h] [rbp-CCh] BYREF
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h]
  int v46; // [rsp+68h] [rbp-98h]
  int v47; // [rsp+6Ch] [rbp-94h]
  int *v48; // [rsp+70h] [rbp-90h]
  int v49; // [rsp+78h] [rbp-88h]
  int v50; // [rsp+7Ch] [rbp-84h]
  _DWORD *v51; // [rsp+80h] [rbp-80h]
  int v52; // [rsp+88h] [rbp-78h]
  int v53; // [rsp+8Ch] [rbp-74h]
  _BYTE *v54; // [rsp+90h] [rbp-70h]
  _DWORD v55[2]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int *v56; // [rsp+A0h] [rbp-60h]
  int v57; // [rsp+A8h] [rbp-58h]
  int v58; // [rsp+ACh] [rbp-54h]
  _EVENT_DATA_DESCRIPTOR v59; // [rsp+B0h] [rbp-50h] BYREF
  UUID *v60; // [rsp+D0h] [rbp-30h]
  int v61; // [rsp+D8h] [rbp-28h]
  int v62; // [rsp+DCh] [rbp-24h]
  int *v63; // [rsp+E0h] [rbp-20h]
  int v64; // [rsp+E8h] [rbp-18h]
  int v65; // [rsp+ECh] [rbp-14h]
  _BYTE v66[40]; // [rsp+F0h] [rbp-10h] BYREF

  CallerContext[6].Ptr = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
  Ptr = (int)CallerContext->Ptr;
  if ( Ptr > 21 )
  {
    if ( Ptr > 32 )
    {
      v27 = Ptr - 33;
      if ( !v27 )
      {
        ready = CrmStateMonitorDelayedCsStart((char *)CallerContext);
        goto LABEL_91;
      }
      v28 = v27 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( !v29 )
        {
          ready = CrmStateMonitorAcDcDisplayStart((__int64)CallerContext, (__int64)v66);
          goto LABEL_91;
        }
        v30 = v29 - 1;
        if ( !v30 )
        {
          ready = CrmStateMonitorAcDcBatteryStart((__int64)CallerContext, (__int64)v66);
          goto LABEL_91;
        }
        v31 = v30 - 1;
        if ( !v31 )
        {
          ready = CrmStateMonitorDelayedInternetLossStart((char *)CallerContext);
          goto LABEL_91;
        }
        v32 = v31 - 1;
        if ( v32 )
        {
          v33 = v32 - 1;
          if ( !v33 )
          {
            ready = CrmStateMonitorFanNoiseHysteresisStart((char *)CallerContext, v66);
            goto LABEL_91;
          }
          v34 = v33 - 1;
          if ( v34 )
          {
            if ( v34 != 1 )
            {
              goto LABEL_81;
            }
            Value = WNF_RM_MEMORY_MONITOR_USAGE_METRICS.Value;
          }
          else
          {
            Value = WNF_PO_FAN_NOISE_CHANGE;
          }
        }
        else
        {
          Value = WNF_SHEL_SUSPEND_APP_BACKGROUND_ACTIVITY;
        }
      }
      else
      {
        Value = WNF_SEB_SYSTEM_IDLE;
      }
      goto LABEL_23;
    }
    if ( Ptr == 32 )
    {
      Value = WNF_SEB_AUDIO_ACTIVITY;
      goto LABEL_23;
    }
    if ( Ptr <= 27 )
    {
      if ( Ptr == 27 )
      {
        ready = CrmStateMonitorDelayedAcStart((char *)CallerContext);
        goto LABEL_91;
      }
      v23 = Ptr - 22;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( v25 )
          {
            v26 = v25 - 1;
            if ( v26 )
            {
              if ( v26 != 1 )
              {
                goto LABEL_81;
              }
              ready = CrmStateMonitorCsAcDcStart((__int64)CallerContext, (__int64)v66);
            }
            else
            {
              ready = CrmStateMonitorSystemDiskUsageStart((char *)CallerContext);
            }
          }
          else
          {
            ready = CrmStateMonitorCPUUsageStart((char *)CallerContext);
          }
          goto LABEL_91;
        }
        Value = WNF_SHEL_LOCKSTATE;
      }
      else
      {
        Value = WNF_EXEC_THERMAL_LIMITER_TERMINATE_BACKGROUND_TASKS;
      }
      goto LABEL_23;
    }
    if ( Ptr != 28 )
    {
      if ( Ptr == 29 )
      {
        ready = CrmStateMonitorGPUUsageStart((char *)CallerContext);
        goto LABEL_91;
      }
      if ( Ptr != 30 )
      {
        ready = CrmStateMonitorDisconnectedStandbyStart((__int64)CallerContext, (__int64)v66);
        goto LABEL_91;
      }
      Value = WNF_SEB_NETWORK_CONNECTIVITY_IN_STANDBY;
      goto LABEL_23;
    }
  }
  else
  {
    if ( Ptr == 21 )
    {
      ready = CrmStateMonitorPowerConstrainedStart((__int64)CallerContext, (__int64)v66);
      goto LABEL_91;
    }
    if ( Ptr > 10 )
    {
      if ( Ptr > 16 )
      {
        v20 = Ptr - 17;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( v21 )
          {
            v22 = v21 - 1;
            if ( v22 )
            {
              if ( v22 != 1 )
              {
                goto LABEL_81;
              }
              ready = CrmStateMonitorPostResumeStart((char *)CallerContext);
            }
            else
            {
              ready = CrmStateMonitorPostShellReadyStart((char *)CallerContext);
            }
          }
          else
          {
            ready = CrmStateMonitorNetworkStart(CallerContext, v66);
          }
          goto LABEL_91;
        }
        Value = WNF_CNET_NON_CELLULAR_CONNECTED;
      }
      else if ( Ptr == 16 )
      {
        Value = WNF_XBOX_SYSTEM_CONSTRAINED_MODE_STATUS_CHANGED;
      }
      else
      {
        v16 = Ptr - 11;
        if ( !v16 )
        {
          ready = CrmStateMonitorTimeSinceBootStart((char *)CallerContext);
          goto LABEL_91;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          ready = CrmStateMonitorTimeSinceLogonStart((char *)CallerContext);
          goto LABEL_91;
        }
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            if ( v19 != 1 )
            {
              goto LABEL_81;
            }
            Value = WNF_SEB_IP_ADDRESS_AVAILABLE;
          }
          else
          {
            Value = WNF_SEB_FREE_NETWORK_PRESENT;
          }
        }
        else
        {
          Value = WNF_SEB_INTERNET_PRESENT;
        }
      }
LABEL_23:
      ready = CrmStateMonitorWNFStart(CallerContext, (WNF_STATE_NAME)Value);
      goto LABEL_91;
    }
    if ( Ptr != 10 )
    {
      if ( Ptr <= 5 )
      {
        if ( Ptr == 5 )
        {
          v8 = &GUID_BATTERY_PERCENTAGE_REMAINING;
          goto LABEL_13;
        }
        if ( Ptr && (v5 = Ptr - 1) != 0 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            v7 = v6 - 1;
            if ( !v7 )
            {
              v8 = &GUID_GLOBAL_USER_PRESENCE;
              goto LABEL_13;
            }
            if ( v7 == 1 )
            {
              v8 = &GUID_ACDC_POWER_SOURCE;
LABEL_13:
              ready = CrmStateMonitorPowerSettingsStart((__int64)CallerContext, v8);
              goto LABEL_91;
            }
LABEL_81:
            v35 = -1073741822;
            goto LABEL_98;
          }
          ready = CrmStateMonitorCompositeTestStart((__int64)CallerContext, (__int64)v66);
        }
        else
        {
          ready = CrmStateMonitorTestStart(CallerContext);
        }
LABEL_91:
        v35 = ready;
        if ( ready < 0 )
        {
          goto LABEL_98;
        }
        goto LABEL_92;
      }
      v10 = Ptr - 6;
      if ( !v10 )
      {
        v8 = &GUID_CONSOLE_DISPLAY_STATE;
        goto LABEL_13;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        v8 = &GUID_POWER_SAVING_STATUS;
        goto LABEL_13;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v8 = &GUID_LOW_POWER_EPOCH;
        goto LABEL_13;
      }
      if ( v12 != 1 )
      {
        goto LABEL_81;
      }
      Value = WNF_RM_GAME_MODE_ACTIVE.Value;
      goto LABEL_23;
    }
  }
  LODWORD(CallerContext[7].Ptr) = 0;
  CallerContext[5].Ptr = &CallerContext[7];
  v14 = CrmStateMonitorStateSizeGet(Ptr);
  memcpy_0(v66, v15, v14);
LABEL_92:
  RtlAcquireSRWLockExclusive(CallerContext + 1);
  LODWORD(CallerContext[2].Ptr) = GetCurrentThreadId();
  v36 = (_RTL_SRWLOCK *)(a2 + 8);
  v37 = (_RTL_SRWLOCK **)CallerContext[4].Ptr;
  if ( *v37 != &CallerContext[3] )
  {
    __fastfail(3u);
  }
  v36->Ptr = &CallerContext[3];
  *(_QWORD *)(a2 + 16) = v37;
  *v37 = v36;
  CallerContext[4].Ptr = v36;
  (*(void (__fastcall **)(__int64, _QWORD, PVOID))a2)(a2, LODWORD(CallerContext->Ptr), CallerContext[5].Ptr);
  LODWORD(CallerContext[2].Ptr) = 0;
  RtlReleaseSRWLockExclusive(CallerContext + 1);
  if ( (unsigned int)dword_1800DB250 > 5 && tlgKeywordOn((__int64)&dword_1800DB250, 8LL) )
  {
    v62 = 0;
    v65 = 0;
    v60 = &Uuid;
    v42 = (int)CallerContext->Ptr;
    v61 = 16;
    v63 = &v42;
    v64 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BF070,
      0LL,
      0LL,
      4u,
      &v59);
  }
  v35 = 0;
LABEL_98:
  if ( (unsigned int)dword_1800DB250 > 5 && tlgKeywordOn((__int64)&dword_1800DB250, 8LL) )
  {
    v47 = 0;
    v50 = 0;
    v53 = 0;
    v48 = &v42;
    v51 = v55;
    v54 = v66;
    v45 = v39;
    v46 = 16;
    v42 = v38;
    v49 = 4;
    v52 = 2;
    v40 = CrmStateMonitorStateSizeGet(v38);
    v55[1] = 0;
    v58 = 0;
    v55[0] = v40;
    v56 = &v43;
    v43 = v35;
    v57 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BEEBF,
      0LL,
      0LL,
      7u,
      &v44);
  }
  return v35;
}
