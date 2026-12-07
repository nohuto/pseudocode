/*
 * XREFs of ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z
 *     ??$out_param@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@0@AEAV?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@Z
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ
 *     ?FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z
 *     ?SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     _local_unwind_0
 *     IsWinStationConnectAndLockDesktopPresent
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_lD
 */

__int64 __fastcall WLGeneric_Unlock_LogonUser_Execute(
        struct _StateMachineCallContext *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  HANDLE **v4; // r14
  int v5; // r13d
  __int64 v6; // r12
  __int64 v7; // rax
  unsigned __int16 **v8; // rdx
  int ComplexPassword; // ebx
  IMalloc *v10; // rcx
  void *v11; // rdx
  CUser *v12; // rcx
  unsigned __int16 v13; // dx
  int v14; // r9d
  int v15; // ecx
  __int64 v16; // r8
  int *v17; // r9
  HANDLE v18; // r15
  int v19; // eax
  int v20; // eax
  HANDLE CurrentProcess; // rbx
  void *v22; // rdi
  HANDLE v23; // rax
  DWORD v24; // eax
  IMalloc *v25; // rcx
  void *v26; // rdx
  __int64 v28; // rcx
  int UserSwitchLogonInfoCollectedSyncEvent; // eax
  __int64 v30; // rax
  HANDLE *v31; // rcx
  _WORD *v32; // rax
  IMalloc *v33; // rcx
  void *v34; // rdx
  DWORD LastError; // ebx
  DWORD v36; // eax
  RTL_SRWLOCK *v37; // rbx
  BOOL IsBoundToConsole; // eax
  int v39; // eax
  __int64 v40; // [rsp+0h] [rbp-188h] BYREF
  __int64 dwDesiredAccess; // [rsp+20h] [rbp-168h]
  __int64 bInheritHandle; // [rsp+28h] [rbp-160h]
  int v43; // [rsp+50h] [rbp-138h]
  HANDLE TargetHandle; // [rsp+58h] [rbp-130h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp-128h] BYREF
  _DWORD *v46; // [rsp+68h] [rbp-120h]
  _QWORD v47[2]; // [rsp+70h] [rbp-118h] BYREF
  char v48; // [rsp+80h] [rbp-108h]
  _DWORD v49[4]; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-E8h]
  __int64 v51; // [rsp+A8h] [rbp-E0h]
  __int128 v52; // [rsp+B0h] [rbp-D8h]
  __int128 v53; // [rsp+C0h] [rbp-C8h]
  __int128 v54; // [rsp+D0h] [rbp-B8h]
  int v55; // [rsp+E0h] [rbp-A8h]
  int v56; // [rsp+E4h] [rbp-A4h]
  _WORD *v57; // [rsp+E8h] [rbp-A0h]
  int v58; // [rsp+F0h] [rbp-98h]
  LPWSTR v59; // [rsp+F8h] [rbp-90h]
  unsigned int v60; // [rsp+100h] [rbp-88h]
  __int64 v61; // [rsp+108h] [rbp-80h]
  __int64 v62; // [rsp+110h] [rbp-78h]
  int v63; // [rsp+118h] [rbp-70h]
  HANDLE v64; // [rsp+120h] [rbp-68h]
  int v65; // [rsp+128h] [rbp-60h]
  _DWORD *v66; // [rsp+130h] [rbp-58h]
  __int64 *v67; // [rsp+140h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]
  unsigned int v69; // [rsp+190h] [rbp+8h] BYREF
  int v70; // [rsp+198h] [rbp+10h] BYREF
  _WORD *v71; // [rsp+1A0h] [rbp+18h] BYREF
  __int64 v72; // [rsp+1A8h] [rbp+20h] BYREF

  v67 = &v40;
  v4 = (HANDLE **)*((_QWORD *)a1 + 1);
  v46 = (*v4)[14];
  v5 = *v46 & 4;
  v6 = -1LL;
  v69 = -1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Bu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  v71 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7 = wil::out_param<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>((__int64)v47, (__int64)&v71);
  ComplexPassword = SystemManagedAccountUtil::GenerateComplexPassword((SystemManagedAccountUtil *)(v7 + 8), v8);
  if ( (ComplexPassword & 0x1FFF0000) == 0x70000 )
  {
    ComplexPassword = (unsigned __int16)ComplexPassword;
  }
  v43 = ComplexPassword;
  if ( v48 )
  {
    v10 = (IMalloc *)v47[0];
    v11 = *(void **)v47[0];
    *(_QWORD *)v47[0] = v47[1];
    if ( v11 )
    {
      wil::cotaskmem_secure_deleter::operator()<unsigned short>(v10, v11);
    }
  }
  if ( ComplexPassword )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_88;
    }
    v13 = 108;
    goto LABEL_15;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v72);
  v15 = *((_DWORD *)v4[2] + 22);
  LODWORD(bInheritHandle) = v5;
  LODWORD(dwDesiredAccess) = v15;
  ComplexPassword = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      (void **)&v72,
                      L"%ls %ls %ld %ld",
                      L"%SYSTEMROOT%\\System32\\WinLogon.exe -UserSwitch",
                      v71,
                      dwDesiredAccess,
                      bInheritHandle);
  if ( (ComplexPassword & 0x1FFF0000) == 0x70000 )
  {
    ComplexPassword = (unsigned __int16)ComplexPassword;
  }
  v43 = ComplexPassword;
  if ( ComplexPassword )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_88;
    }
    v13 = 110;
    goto LABEL_15;
  }
  if ( !(unsigned __int8)WinStationPreCreateGlassReplacementSessionEx(
                           v72,
                           *((unsigned int *)v4[2] + 22),
                           0xFFFFFFFFLL,
                           (__int64)&v69) )
  {
    ComplexPassword = GetLastError();
    v43 = ComplexPassword;
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", ComplexPassword, 0);
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_88;
    }
    v13 = 111;
    goto LABEL_15;
  }
  if ( (int)v69 <= 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", v69, 0);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
    1u,
    v16,
    v17);
  v18 = (*v4)[17];
  v19 = SetSessionIdOnTokenAndLinkedToken(*((_QWORD *)v18 + 2), v69);
  ComplexPassword = v19;
  v43 = v19;
  if ( v19 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", v19, 0);
  }
  if ( ComplexPassword )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_88;
    }
    v13 = 112;
    goto LABEL_15;
  }
  v70 = 0;
  v20 = ValidateSessionIdOnTokenAndLinkedToken(*((HANDLE *)v18 + 2), v69, &v70);
  ComplexPassword = v20;
  v43 = v20;
  if ( v20 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", v20, 0);
  }
  if ( ComplexPassword )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_88;
    }
    v13 = 113;
LABEL_15:
    v14 = ComplexPassword;
    goto LABEL_16;
  }
  if ( !v70 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", 0, 0);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x72u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    ComplexPassword = 6;
    v43 = 6;
    goto LABEL_88;
  }
  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v22 = (void *)*((_QWORD *)v18 + 2);
  v23 = GetCurrentProcess();
  if ( DuplicateHandle(v23, v22, CurrentProcess, &TargetHandle, 0, 0, 2u) )
  {
    (*v4)[20] = TargetHandle;
    memset_0(v49, 0, 0xA8uLL);
    v49[0] = *((_DWORD *)v4[2] + 22);
    v49[1] = v69;
    v49[2] = *(_DWORD *)v18;
    v49[3] = *((_DWORD *)v18 + 1);
    v50 = *((_QWORD *)v18 + 1);
    v51 = *((_QWORD *)v18 + 3);
    v52 = *((_OWORD *)v18 + 2);
    v53 = *((_OWORD *)v18 + 3);
    v54 = *((_OWORD *)v18 + 4);
    v55 = *((_DWORD *)v18 + 20);
    v57 = v71;
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( v71[v28] );
    v56 = 2 * v28 + 2;
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(*((PSID *)v18 + 11), &StringSid) )
    {
      v30 = -1LL;
      do
      {
        ++v30;
      }
      while ( StringSid[v30] );
      v58 = 2 * v30 + 2;
      v59 = StringSid;
      v60 = *((_DWORD *)v18 + 25);
      v61 = v60;
      v62 = *((_QWORD *)v18 + 13);
      v31 = *v4;
      v32 = (*v4)[15];
      if ( v32 )
      {
        v64 = (*v4)[15];
        do
        {
          ++v6;
        }
        while ( v32[v6] );
        v63 = 2 * v6 + 2;
      }
      else
      {
        v63 = 0;
        v64 = 0LL;
      }
      v65 = v46[2] + 24;
      v66 = v46;
      UserSwitchLogonInfoCollectedSyncEvent = CGlobalStore::SetSwitchUserLogonInfo(
                                                v31,
                                                (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v49);
      ComplexPassword = UserSwitchLogonInfoCollectedSyncEvent;
      v43 = UserSwitchLogonInfoCollectedSyncEvent;
      if ( UserSwitchLogonInfoCollectedSyncEvent )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_88;
        }
        v13 = 117;
      }
      else
      {
        UserSwitchLogonInfoCollectedSyncEvent = CSession::CreateUserSwitchLogonInfoCollectedSyncEvent(v4[2]);
        ComplexPassword = UserSwitchLogonInfoCollectedSyncEvent;
        v43 = UserSwitchLogonInfoCollectedSyncEvent;
        if ( !UserSwitchLogonInfoCollectedSyncEvent )
        {
          if ( v5 )
          {
            WlAccessibilitySessionSwitchPreSwitch((struct _WLSM_GLOBAL_CONTEXT *)v4);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v72);
          v34 = v71;
          v71 = 0LL;
          if ( v34 )
          {
            wil::cotaskmem_secure_deleter::operator()<unsigned short>(v33, v34);
          }
          goto LABEL_88;
        }
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_88:
          if ( ComplexPassword )
          {
            CGlobalStore::FreeSwitchUserLogonInfo((CGlobalStore *)*v4);
            CGlobalStore::FreeSwitchUserTokenHandle((CGlobalStore *)*v4);
            if ( v69 != -1 )
            {
              if ( IsWinStationConnectAndLockDesktopPresent() )
              {
                if ( !(unsigned __int8)WinStationTerminateGlassReplacementSession(v69) )
                {
                  LastError = GetLastError();
                  MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", LastError, 0);
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    LODWORD(dwDesiredAccess) = LastError;
                    WPP_SF_lD(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x78u,
                      (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
                      v69,
                      dwDesiredAccess);
                  }
                }
              }
            }
          }
          if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v36 = GetLastError();
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x79u,
                (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
                v36);
            }
            *((_DWORD *)v4[1] + 23) = 0;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x7Au,
                (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
            }
          }
          v37 = (RTL_SRWLOCK *)*v4;
          IsBoundToConsole = CSession::IsBoundToConsole((CSession *)v4[2]);
          v39 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
                  v37,
                  *((_DWORD *)v4[2] + 22),
                  2,
                  2,
                  !IsBoundToConsole,
                  0,
                  0,
                  0,
                  0);
          if ( v39 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2743LL,
              (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
              (const char *)(unsigned int)v39);
          }
          CGlobalStore::FreeCredentials((CGlobalStore *)*v4);
          CGlobalStore::FreeCredentialContext((__int64)*v4, 0);
          CGlobalStore::FreeInternalSwitchUserLogonInfo(*v4, *v4 + 17);
          return WlStateMachineSetSignal(0, 0LL);
        }
        v13 = 118;
      }
    }
    else
    {
      UserSwitchLogonInfoCollectedSyncEvent = GetLastError();
      ComplexPassword = UserSwitchLogonInfoCollectedSyncEvent;
      v43 = UserSwitchLogonInfoCollectedSyncEvent;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_88;
      }
      v13 = 116;
    }
    v14 = UserSwitchLogonInfoCollectedSyncEvent;
LABEL_16:
    WPP_SF_D(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v14);
    goto LABEL_88;
  }
  v24 = GetLastError();
  v70 = v24;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x73u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v24);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v72);
  v26 = v71;
  v71 = 0LL;
  if ( v26 )
  {
    wil::cotaskmem_secure_deleter::operator()<unsigned short>(v25, v26);
  }
  local_unwind_0((__int64)v67, (__int64)&loc_140087754);
  return (unsigned int)v70;
}
