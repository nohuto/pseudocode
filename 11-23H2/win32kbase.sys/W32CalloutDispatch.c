/*
 * XREFs of W32CalloutDispatch
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?ActivationObjectCallout@ForegroundManagement@@YAJW4_WIN32_CALLOUTS_OPERATION@@PEAX@Z
 *     ?OkToClose@CompositionObject@@SAJPEAU_WIN32_OKAYTOCLOSEMETHOD_PARAMETERS@@@Z
 *     ?Open@CompositionObject@@SAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 *     ?ReleaseAllWaiters@EnterLeaveCritMitRitHandOffHazard@@SAXXZ
 *     ?W32pQuerySubsystemProcess@@YAJPEAU_WIN32_SUBSYSTEM_PROCESS_QUERY_CALLOUT_PARAMETERS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CoreMsgObjectCallout
 *     EnterSharedCrit
 *     GreIsCurrentProcessSystemCritical
 *     HMUnlockObject
 *     IsGreIsCurrentProcessSystemCriticalSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ParseWindowStation
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::IsValidGuiContext
 *     QueuePowerRequest
 *     RIMObjectManagerCallout
 *     UserGlobalAtomTableCallout
 *     UserJobCallout
 *     UserPowerInfoCallout
 *     UserPowerStateCallout
 *     UserProcessFreezeCallout
 *     UserProcessThawCallout
 *     UserProcessTimerDelayCallout
 *     UserProcessTimerStatisticsCallout
 *     UserSessionSwitchLeaveCrit
 *     UserUnsafeIsProcessDwm
 *     Win32WatchdogLiveKernelDumpCaptureInfo
 */

__int64 __fastcall W32CalloutDispatch(__int64 a1, int a2, unsigned int *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  unsigned int SubsystemProcess; // eax
  int v9; // edi
  int v10; // edi
  int v11; // edi
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(unsigned int *); // rax
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v24; // edi
  __int64 v25; // rcx
  struct tagTHREADINFO *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 *v31; // rdi
  int v32; // edi
  int v33; // edi
  int v34; // edi
  volatile signed __int32 *v36[26]; // [rsp+40h] [rbp-F8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v36);
  v7 = 0;
  if ( (int)IsGreIsCurrentProcessSystemCriticalSupported() >= 0
    && (unsigned int)GreIsCurrentProcessSystemCritical()
    && a2 )
  {
    if ( a2 != 1 )
    {
      v7 = -1073740004;
      goto LABEL_140;
    }
LABEL_7:
    if ( !qword_1C028D258 || (int)qword_1C028D258() < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1037);
    }
    if ( qword_1C028D260 )
    {
      SubsystemProcess = ((__int64 (__fastcall *)(_QWORD, _QWORD))qword_1C028D260)(*(_QWORD *)a3, a3[2]);
      goto LABEL_139;
    }
    goto LABEL_134;
  }
  if ( a2 == 1 )
  {
    goto LABEL_7;
  }
  if ( a2 > 23 )
  {
    if ( a2 > 35 )
    {
      if ( a2 > 41 )
      {
        v32 = a2 - 42;
        if ( !v32 )
        {
          SubsystemProcess = UserProcessTimerStatisticsCallout((__int64)a3);
          goto LABEL_139;
        }
        v33 = v32 - 1;
        if ( !v33 )
        {
          SubsystemProcess = Win32WatchdogLiveKernelDumpCaptureInfo((__int64)a3);
          goto LABEL_139;
        }
        v34 = v33 - 1;
        if ( !v34 )
        {
          DxNotifyProcessFreezeCallout((__int64)a3);
          goto LABEL_140;
        }
        if ( v34 == 1 )
        {
          DxNotifyProcessThawCallout((__int64)a3);
          goto LABEL_140;
        }
        goto LABEL_134;
      }
      if ( a2 == 41 )
      {
        SubsystemProcess = UserProcessTimerDelayCallout((__int64)a3);
        goto LABEL_139;
      }
      if ( a2 != 36 )
      {
        if ( a2 == 37 || a2 == 38 || (unsigned int)(a2 - 39) <= 1 )
        {
          SubsystemProcess = ForegroundManagement::ActivationObjectCallout(
                               a2,
                               (struct _WIN32_OPENMETHOD_PARAMETERS *)a3);
          goto LABEL_139;
        }
        goto LABEL_134;
      }
    }
    else if ( a2 != 35 )
    {
      if ( a2 <= 29 )
      {
        if ( a2 != 29 )
        {
          switch ( a2 )
          {
            case 24:
              DxGetProcessInterferenceCount(*(_QWORD *)a3, *((_QWORD *)a3 + 1));
              goto LABEL_140;
            case 25:
              DxGetGpuUsageStatistics((__int64)a3);
              goto LABEL_140;
            case 26:
              SubsystemProcess = W32pQuerySubsystemProcess((struct _WIN32_SUBSYSTEM_PROCESS_QUERY_CALLOUT_PARAMETERS *)a3);
              goto LABEL_139;
          }
          if ( (unsigned int)(a2 - 27) > 1 )
          {
            goto LABEL_134;
          }
        }
LABEL_100:
        SubsystemProcess = RIMObjectManagerCallout(a2, (__int64)a3);
        goto LABEL_139;
      }
      switch ( a2 )
      {
        case 30:
          goto LABEL_100;
        case 31:
          if ( qword_1C028DA80 )
          {
            SubsystemProcess = qword_1C028DA80();
            goto LABEL_139;
          }
          goto LABEL_134;
        case 32:
          v26 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
          gptiCurrent = v26;
          if ( v26 )
          {
            *((_DWORD *)v26 + 389) = 1;
            if ( PrivateAPI::_anonymous_namespace_::IsValidGuiContext(v28, v27, v29) )
            {
              while ( 1 )
              {
                v31 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                if ( !gpSharedUserCritDeferredUnlockListHead )
                {
                  break;
                }
                gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                             + 2);
                v30 = *v31;
                v31[2] = 0LL;
                if ( !*(_DWORD *)(v30 + 8) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                }
                HMUnlockObject(*v31);
              }
            }
          }
          if ( UserUnsafeIsProcessDwm(a3) && !gbNoMoreDITHitTest )
          {
            gbInMitRitHandOff = 0;
            EnterLeaveCritMitRitHandOffHazard::ReleaseAllWaiters();
            gbNoMoreDITHitTest = 1;
          }
          goto LABEL_119;
      }
      if ( (unsigned int)(a2 - 33) > 1 )
      {
        goto LABEL_134;
      }
    }
    SubsystemProcess = CoreMsgObjectCallout(a2, (__int64)a3);
    goto LABEL_139;
  }
  if ( a2 == 23 )
  {
    SubsystemProcess = UserProcessThawCallout((__int64)a3);
    goto LABEL_139;
  }
  if ( a2 > 12 )
  {
    if ( a2 > 18 )
    {
      v22 = a2 - 19;
      if ( !v22 )
      {
        SubsystemProcess = CompositionObject::OkToClose((struct _WIN32_OKAYTOCLOSEMETHOD_PARAMETERS *)a3);
        goto LABEL_139;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        SubsystemProcess = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(*((_QWORD *)a3 + 1) + 8LL)
                                                                             + 40LL))(
                             *(_QWORD *)(*((_QWORD *)a3 + 1) + 8LL),
                             a3);
        goto LABEL_139;
      }
      v24 = v23 - 1;
      if ( v24 )
      {
        if ( v24 == 1 )
        {
          SubsystemProcess = UserProcessFreezeCallout((__int64)a3);
          goto LABEL_139;
        }
        goto LABEL_134;
      }
      v25 = *(_QWORD *)(*(_QWORD *)a3 + 8LL);
      if ( !v25 )
      {
        goto LABEL_140;
      }
      SubsystemProcess = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 48LL))(v25, a3);
      goto LABEL_139;
    }
    if ( a2 == 18 )
    {
      SubsystemProcess = CompositionObject::Open((struct _WIN32_OPENMETHOD_PARAMETERS *)a3);
      goto LABEL_139;
    }
    v18 = a2 - 13;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( !v20 )
        {
          SubsystemProcess = ParseWindowStation((__int64)a3);
          goto LABEL_139;
        }
        v21 = v20 - 1;
        if ( v21 )
        {
          if ( v21 == 1 )
          {
            goto LABEL_140;
          }
          goto LABEL_134;
        }
        if ( !qword_1C028D3E8 || (int)qword_1C028D3E8() < 0 )
        {
LABEL_134:
          v7 = -1073741637;
          goto LABEL_140;
        }
        v13 = (__int64 (__fastcall *)(unsigned int *))qword_1C028D3F0;
      }
      else
      {
        if ( !qword_1C028D3D8 || (int)qword_1C028D3D8() < 0 )
        {
          goto LABEL_134;
        }
        v13 = (__int64 (__fastcall *)(unsigned int *))qword_1C028D3E0;
      }
    }
    else
    {
      if ( !qword_1C028D3C8 || (int)qword_1C028D3C8() < 0 )
      {
        goto LABEL_134;
      }
      v13 = (__int64 (__fastcall *)(unsigned int *))qword_1C028D3D0;
    }
    goto LABEL_45;
  }
  if ( a2 == 12 )
  {
    if ( !qword_1C028D330 || (int)qword_1C028D330() < 0 )
    {
      goto LABEL_134;
    }
    v13 = (__int64 (__fastcall *)(unsigned int *))qword_1C028D338;
    goto LABEL_45;
  }
  if ( a2 <= 6 )
  {
    if ( a2 == 6 )
    {
      if ( qword_1C028D268 && (int)qword_1C028D268() >= 0 )
      {
        SubsystemProcess = UserJobCallout((__int64)a3);
        goto LABEL_139;
      }
      goto LABEL_134;
    }
    if ( a2 )
    {
      v9 = a2 - 2;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( !v11 )
          {
            SubsystemProcess = UserPowerStateCallout((char *)a3);
            goto LABEL_139;
          }
          if ( v11 == 1 )
          {
            LOBYTE(v5) = *((_BYTE *)a3 + 4);
            SubsystemProcess = UserPowerInfoCallout(*a3, v5, a3[2], *((int **)a3 + 2), a3[6], *((_QWORD *)a3 + 4));
            goto LABEL_139;
          }
          goto LABEL_134;
        }
        if ( !*(_DWORD *)(SGDGetUserSessionState(v6) + 2936) || !gbVideoInitialized )
        {
          v7 = -1073741823;
          goto LABEL_140;
        }
        SubsystemProcess = QueuePowerRequest(a3, 0);
LABEL_139:
        v7 = SubsystemProcess;
        goto LABEL_140;
      }
      EnterSharedCrit();
      *(_QWORD *)a3 = UserGlobalAtomTableCallout();
LABEL_119:
      UserSessionSwitchLeaveCrit(v12);
      goto LABEL_140;
    }
    if ( !qword_1C028D248 || (int)qword_1C028D248() < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1046);
    }
    v13 = (__int64 (__fastcall *)(unsigned int *))qword_1C028D250;
LABEL_45:
    if ( v13 )
    {
      SubsystemProcess = v13(a3);
      goto LABEL_139;
    }
    goto LABEL_134;
  }
  v14 = a2 - 7;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 != 1 || !qword_1C028D320 || (int)qword_1C028D320() < 0 )
          {
            goto LABEL_134;
          }
          v13 = (__int64 (__fastcall *)(unsigned int *))qword_1C028D328;
        }
        else
        {
          if ( !qword_1C028D310 || (int)qword_1C028D310() < 0 )
          {
            goto LABEL_134;
          }
          v13 = (__int64 (__fastcall *)(unsigned int *))qword_1C028D318;
        }
      }
      else
      {
        if ( !qword_1C028D300 || (int)qword_1C028D300() < 0 )
        {
          goto LABEL_134;
        }
        v13 = (__int64 (__fastcall *)(unsigned int *))qword_1C028D308;
      }
    }
    else
    {
      if ( !qword_1C028D2F0 || (int)qword_1C028D2F0() < 0 )
      {
        goto LABEL_134;
      }
      v13 = (__int64 (__fastcall *)(unsigned int *))qword_1C028D2F8;
    }
    goto LABEL_45;
  }
  if ( qword_1C028CE68 && (int)qword_1C028CE68() >= 0 && qword_1C028CE70 )
  {
    qword_1C028CE70();
  }
LABEL_140:
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(v36);
  return v7;
}
