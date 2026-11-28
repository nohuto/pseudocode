/*
 * XREFs of ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400872D0
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400059B4 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140025F90 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x14002B338 (-FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002E354 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140039C3C (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003A38C (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400409D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400452F8 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ??$out_param@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@0@AEAV?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@Z @ 0x14004D19C (--$out_param@V-$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@wil@@YA-AU-$out_param.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14004D1B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _local_unwind_0 @ 0x1400575A6 (_local_unwind_0.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007B4CC (-WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ @ 0x14007EF6C (-FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ.c)
 *     ?SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007F90C (-SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z @ 0x140083198 (--$-RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x140083AD4 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x1400844C4 (-GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400850EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_.c)
 *     WPP_SF_lD @ 0x140088794 (WPP_SF_lD.c)
 *     ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ @ 0x140096840 (-CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ.c)
 *     ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z @ 0x1400A30F0 (-SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z.c)
 *     ?ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z @ 0x1400A4144 (-ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z.c)
 */

__int64 __fastcall WLGeneric_Unlock_LogonUser_Execute(
        struct _StateMachineCallContext *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CSession **v4; // r14
  int v5; // r13d
  __int64 v6; // r12
  __int64 v7; // rax
  unsigned __int16 **v8; // rdx
  int ComplexPassword; // ebx
  IMalloc *v10; // rcx
  void *v11; // rdx
  CUser *v12; // rcx
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r15
  int v18; // eax
  int v19; // eax
  HANDLE CurrentProcess; // rbx
  void *v21; // rdi
  HANDLE v22; // rax
  IMalloc *v23; // rcx
  void *v24; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  HANDLE *v28; // rcx
  __int64 v29; // rax
  IMalloc *v30; // rcx
  void *v31; // rdx
  DWORD LastError; // ebx
  RTL_SRWLOCK *v33; // rbx
  BOOL IsBoundToConsole; // eax
  int v35; // eax
  __int64 v36; // [rsp+0h] [rbp-188h] BYREF
  __int64 dwDesiredAccess; // [rsp+20h] [rbp-168h]
  __int64 bInheritHandle; // [rsp+28h] [rbp-160h]
  int v39; // [rsp+50h] [rbp-138h]
  HANDLE TargetHandle; // [rsp+58h] [rbp-130h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp-128h] BYREF
  _DWORD *v42; // [rsp+68h] [rbp-120h]
  _QWORD v43[2]; // [rsp+70h] [rbp-118h] BYREF
  char v44; // [rsp+80h] [rbp-108h]
  _DWORD v45[4]; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-E8h]
  __int64 v47; // [rsp+A8h] [rbp-E0h]
  __int128 v48; // [rsp+B0h] [rbp-D8h]
  __int128 v49; // [rsp+C0h] [rbp-C8h]
  __int128 v50; // [rsp+D0h] [rbp-B8h]
  int v51; // [rsp+E0h] [rbp-A8h]
  int v52; // [rsp+E4h] [rbp-A4h]
  _WORD *v53; // [rsp+E8h] [rbp-A0h]
  int v54; // [rsp+F0h] [rbp-98h]
  LPWSTR v55; // [rsp+F8h] [rbp-90h]
  unsigned int v56; // [rsp+100h] [rbp-88h]
  __int64 v57; // [rsp+108h] [rbp-80h]
  __int64 v58; // [rsp+110h] [rbp-78h]
  int v59; // [rsp+118h] [rbp-70h]
  __int64 v60; // [rsp+120h] [rbp-68h]
  int v61; // [rsp+128h] [rbp-60h]
  _DWORD *v62; // [rsp+130h] [rbp-58h]
  __int64 *v63; // [rsp+140h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]
  unsigned int v65; // [rsp+190h] [rbp+8h] BYREF
  int v66; // [rsp+198h] [rbp+10h] BYREF
  _WORD *v67; // [rsp+1A0h] [rbp+18h] BYREF
  void *v68; // [rsp+1A8h] [rbp+20h] BYREF

  v63 = &v36;
  v4 = (CSession **)*((_QWORD *)a1 + 1);
  v42 = (_DWORD *)*((_QWORD *)*v4 + 14);
  v5 = *v42 & 4;
  v6 = -1LL;
  v65 = -1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 107LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  v67 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7 = wil::out_param<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>((__int64)v43, (__int64)&v67);
  ComplexPassword = SystemManagedAccountUtil::GenerateComplexPassword((SystemManagedAccountUtil *)(v7 + 8), v8);
  if ( (ComplexPassword & 0x1FFF0000) == 0x70000 )
    ComplexPassword = (unsigned __int16)ComplexPassword;
  v39 = ComplexPassword;
  if ( v44 )
  {
    v10 = (IMalloc *)v43[0];
    v11 = *(void **)v43[0];
    *(_QWORD *)v43[0] = v43[1];
    if ( v11 )
      wil::cotaskmem_secure_deleter::operator()<unsigned short>(v10, v11);
  }
  if ( ComplexPassword )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v13 = 108LL;
    goto LABEL_15;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v68);
  v14 = *((_DWORD *)v4[2] + 22);
  LODWORD(bInheritHandle) = v5;
  LODWORD(dwDesiredAccess) = v14;
  ComplexPassword = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      (__int64)&v68,
                      (__int64)L"%ls %ls %ld %ld",
                      L"%SYSTEMROOT%\\System32\\WinLogon.exe -UserSwitch",
                      v67,
                      dwDesiredAccess,
                      bInheritHandle);
  if ( (ComplexPassword & 0x1FFF0000) == 0x70000 )
    ComplexPassword = (unsigned __int16)ComplexPassword;
  v39 = ComplexPassword;
  if ( ComplexPassword )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v13 = 110LL;
    goto LABEL_15;
  }
  if ( !(unsigned __int8)WinStationPreCreateGlassReplacementSessionEx(
                           v68,
                           *((unsigned int *)v4[2] + 22),
                           0xFFFFFFFFLL,
                           &v65) )
  {
    ComplexPassword = GetLastError();
    v39 = ComplexPassword;
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", ComplexPassword, 0);
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v13 = 111LL;
    goto LABEL_15;
  }
  if ( (int)v65 <= 0 )
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", v65, 0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
    1u,
    v15,
    v16);
  v17 = *((_QWORD *)*v4 + 17);
  v18 = SetSessionIdOnTokenAndLinkedToken(*(void **)(v17 + 16), v65);
  ComplexPassword = v18;
  v39 = v18;
  if ( v18 )
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", v18, 0);
  if ( ComplexPassword )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v13 = 112LL;
    goto LABEL_15;
  }
  v66 = 0;
  v19 = ValidateSessionIdOnTokenAndLinkedToken(*(HANDLE *)(v17 + 16), v65, &v66);
  ComplexPassword = v19;
  v39 = v19;
  if ( v19 )
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", v19, 0);
  if ( ComplexPassword )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v13 = 113LL;
    goto LABEL_15;
  }
  if ( !v66 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", 0, 0);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 114LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    ComplexPassword = 6;
    v39 = 6;
    goto LABEL_86;
  }
  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v21 = *(void **)(v17 + 16);
  v22 = GetCurrentProcess();
  if ( DuplicateHandle(v22, v21, CurrentProcess, &TargetHandle, 0, 0, 2u) )
  {
    *((_QWORD *)*v4 + 20) = TargetHandle;
    memset_0(v45, 0, 0xA8uLL);
    v45[0] = *((_DWORD *)v4[2] + 22);
    v45[1] = v65;
    v45[2] = *(_DWORD *)v17;
    v45[3] = *(_DWORD *)(v17 + 4);
    v46 = *(_QWORD *)(v17 + 8);
    v47 = *(_QWORD *)(v17 + 24);
    v48 = *(_OWORD *)(v17 + 32);
    v49 = *(_OWORD *)(v17 + 48);
    v50 = *(_OWORD *)(v17 + 64);
    v51 = *(_DWORD *)(v17 + 80);
    v53 = v67;
    v26 = -1LL;
    do
      ++v26;
    while ( v67[v26] );
    v52 = 2 * v26 + 2;
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(*(PSID *)(v17 + 88), &StringSid) )
    {
      v27 = -1LL;
      do
        ++v27;
      while ( StringSid[v27] );
      v54 = 2 * v27 + 2;
      v55 = StringSid;
      v56 = *(_DWORD *)(v17 + 100);
      v57 = v56;
      v58 = *(_QWORD *)(v17 + 104);
      v28 = (HANDLE *)*v4;
      v29 = *((_QWORD *)*v4 + 15);
      if ( v29 )
      {
        v60 = *((_QWORD *)*v4 + 15);
        do
          ++v6;
        while ( *(_WORD *)(v29 + 2 * v6) );
        v59 = 2 * v6 + 2;
      }
      else
      {
        v59 = 0;
        v60 = 0LL;
      }
      v61 = v42[2] + 24;
      v62 = v42;
      ComplexPassword = CGlobalStore::SetSwitchUserLogonInfo(v28, (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v45);
      v39 = ComplexPassword;
      if ( ComplexPassword )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_86;
        }
        v13 = 117LL;
      }
      else
      {
        ComplexPassword = CSession::CreateUserSwitchLogonInfoCollectedSyncEvent(v4[2]);
        v39 = ComplexPassword;
        if ( !ComplexPassword )
        {
          if ( v5 )
            WlAccessibilitySessionSwitchPreSwitch((struct _WLSM_GLOBAL_CONTEXT *)v4);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v68);
          v31 = v67;
          v67 = 0LL;
          if ( v31 )
            wil::cotaskmem_secure_deleter::operator()<unsigned short>(v30, v31);
          goto LABEL_86;
        }
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_86:
          if ( ComplexPassword )
          {
            CGlobalStore::FreeSwitchUserLogonInfo(*v4);
            CGlobalStore::FreeSwitchUserTokenHandle(*v4);
            if ( v65 != -1 )
            {
              if ( IsWinStationConnectAndLockDesktopPresent() )
              {
                if ( !(unsigned __int8)WinStationTerminateGlassReplacementSession(v65) )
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
                      120LL,
                      &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
                      v65);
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
              GetLastError();
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                121LL,
                (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
            }
            *((_DWORD *)v4[1] + 23) = 0;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                122LL,
                (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
            }
          }
          v33 = (RTL_SRWLOCK *)*v4;
          IsBoundToConsole = CSession::IsBoundToConsole(v4[2]);
          v35 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
                  v33,
                  *((_DWORD *)v4[2] + 22),
                  2,
                  2,
                  !IsBoundToConsole,
                  0,
                  0,
                  0,
                  0);
          if ( v35 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xAB7,
              (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
              (const char *)(unsigned int)v35);
          CGlobalStore::FreeCredentials(*v4);
          CGlobalStore::FreeCredentialContext((__int64)*v4, 0LL);
          CGlobalStore::FreeInternalSwitchUserLogonInfo((HANDLE *)*v4, (LPVOID *)*v4 + 17);
          return WlStateMachineSetSignal(0LL, 0LL);
        }
        v13 = 118LL;
      }
    }
    else
    {
      ComplexPassword = GetLastError();
      v39 = ComplexPassword;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_86;
      }
      v13 = 116LL;
    }
LABEL_15:
    WPP_SF_D(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    goto LABEL_86;
  }
  v66 = GetLastError();
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 115LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v68);
  v24 = v67;
  v67 = 0LL;
  if ( v24 )
    wil::cotaskmem_secure_deleter::operator()<unsigned short>(v23, v24);
  local_unwind_0();
  return (unsigned int)v66;
}
