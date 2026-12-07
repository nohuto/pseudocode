/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@U4@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@665@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ReportLoggedOnCompleted@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     ?TSJobCallback@@YAXPEAXE@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     IsWinLogonExtPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     memset_0
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     wcstok_mvcrt_legacy_two_parameter_form
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_details_MapReportingKind
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_l
 *     WPP_SF_S
 *     WPP_SF_SD
 */

__int64 __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  RTL_SRWLOCK **v2; // r12
  char *v3; // r13
  __int16 v4; // bx
  char v5; // r15
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r8
  CUser *v9; // rcx
  int RemoteSessionType; // eax
  CUser *v11; // rcx
  bool v12; // zf
  int v13; // eax
  int *v14; // rcx
  int v15; // eax
  bool v16; // di
  int v17; // edx
  bool v18; // si
  bool v19; // al
  NTSTATUS v20; // r14d
  char *Ptr; // rbx
  __int64 v22; // rcx
  char v23; // bl
  const unsigned __int16 *v24; // rdx
  CGlobalStore *v25; // rcx
  unsigned __int16 *v26; // r14
  int started; // edi
  unsigned __int16 *v28; // rdi
  size_t v29; // rbx
  __int64 v30; // rax
  bool v31; // si
  wchar_t **v32; // r8
  __int64 v33; // rdx
  wchar_t *v34; // rbx
  __int64 v35; // r8
  char v36; // r14
  CUser *v37; // rax
  wchar_t **v38; // r8
  unsigned __int16 v39; // dx
  HANDLE hProcess; // rcx
  HANDLE *v41; // r14
  HANDLE CurrentProcess; // rdi
  void *v43; // rbx
  HANDLE v44; // rax
  int v45; // r15d
  HANDLE ProcessHeap; // rax
  char *v47; // rbx
  RTL_SRWLOCK *v48; // rdx
  unsigned int v49; // edi
  int v51; // eax
  int Ptr_high; // ecx
  void *ExplicitScope; // [rsp+78h] [rbp-C98h]
  void *ExplicitScopea; // [rsp+78h] [rbp-C98h]
  char v55; // [rsp+B8h] [rbp-C58h]
  char Buffer; // [rsp+B9h] [rbp-C57h] BYREF
  char v57; // [rsp+BAh] [rbp-C56h]
  char v58; // [rsp+BBh] [rbp-C55h]
  wchar_t *String; // [rsp+C0h] [rbp-C50h] BYREF
  char v60; // [rsp+C8h] [rbp-C48h]
  char v61; // [rsp+C9h] [rbp-C47h]
  int v62; // [rsp+CCh] [rbp-C44h]
  bool v63; // [rsp+D0h] [rbp-C40h] BYREF
  bool v64; // [rsp+D1h] [rbp-C3Fh] BYREF
  char v65[2]; // [rsp+D2h] [rbp-C3Eh] BYREF
  int v66; // [rsp+D4h] [rbp-C3Ch] BYREF
  unsigned int v67; // [rsp+D8h] [rbp-C38h] BYREF
  struct _StateMachineCallContext *v68; // [rsp+E0h] [rbp-C30h] BYREF
  unsigned int v69; // [rsp+E8h] [rbp-C28h] BYREF
  int v70; // [rsp+ECh] [rbp-C24h] BYREF
  struct _WINLOGON_JOB *v71; // [rsp+F0h] [rbp-C20h] BYREF
  __int64 v72; // [rsp+F8h] [rbp-C18h]
  int v73; // [rsp+100h] [rbp-C10h] BYREF
  char v74; // [rsp+104h] [rbp-C0Ch]
  int v75; // [rsp+108h] [rbp-C08h] BYREF
  int v76; // [rsp+110h] [rbp-C00h] BYREF
  NTSTATUS v77; // [rsp+114h] [rbp-BFCh] BYREF
  __int64 v78; // [rsp+118h] [rbp-BF8h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+120h] [rbp-BF0h] BYREF
  wchar_t *v80; // [rsp+138h] [rbp-BD8h]
  char v81[8]; // [rsp+140h] [rbp-BD0h] BYREF
  __int64 v82; // [rsp+148h] [rbp-BC8h] BYREF
  int v83[2]; // [rsp+150h] [rbp-BC0h] BYREF
  RTL_SRWLOCK *v84; // [rsp+158h] [rbp-BB8h] BYREF
  void *v85[2]; // [rsp+160h] [rbp-BB0h] BYREF
  unsigned int v86[4]; // [rsp+170h] [rbp-BA0h]
  __int64 v87; // [rsp+180h] [rbp-B90h]
  __int128 v88; // [rsp+188h] [rbp-B88h] BYREF
  __int64 v89; // [rsp+198h] [rbp-B78h]
  signed __int32 v90; // [rsp+1A0h] [rbp-B70h] BYREF
  struct _STARTUPINFOW v91; // [rsp+1A8h] [rbp-B68h] BYREF
  char v92[24]; // [rsp+218h] [rbp-AF8h] BYREF
  GUID v93; // [rsp+230h] [rbp-AE0h] BYREF
  GUID v94; // [rsp+240h] [rbp-AD0h] BYREF
  _BYTE v95[754]; // [rsp+258h] [rbp-AB8h] BYREF
  wchar_t String2[951]; // [rsp+54Ah] [rbp-7C6h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+CC8h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D10h] [rbp+0h]

  v68 = a1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCEu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v2 = (RTL_SRWLOCK **)*((_QWORD *)a1 + 1);
  v85[1] = v2;
  v62 = 87;
  memset(&v91, 0, sizeof(v91));
  memset(&hObject, 0, sizeof(hObject));
  v3 = 0LL;
  String = 0LL;
  v71 = 0LL;
  v58 = 0;
  v60 = 0;
  v57 = 0;
  v55 = 0;
  v4 = `wil::Feature<__WilFeatureTraits_Feature_ReportLoggedOnCompleted>::GetImpl'::`2'::impl;
  LODWORD(v72) = `wil::Feature<__WilFeatureTraits_Feature_ReportLoggedOnCompleted>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ReportLoggedOnCompleted>::GetImpl'::`2'::impl & 4) == 0 )
  {
    v72 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReportLoggedOnCompleted>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_ReportLoggedOnCompleted>::GetImpl'::`2'::impl,
                       &v90);
    v4 = v72;
  }
  v73 = 0;
  v74 = 3;
  v75 = 3;
  v5 = 1;
  v6 = (unsigned int)wil_details_MapReportingKind(3, 1);
  v7 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v92, (volatile signed __int32 *)&unk_1400E4400, v6, 0);
  *(_OWORD *)v86 = *(_OWORD *)v7;
  v87 = *(_QWORD *)(v7 + 16);
  if ( g_wil_details_RecordSRUMFeatureUsage && (!(_DWORD)v6 || (unsigned int)(v6 - 100) <= 0x31) )
  {
    g_wil_details_RecordSRUMFeatureUsage(20469805LL, (unsigned int)v6, 1LL);
  }
  if ( v86[0] )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      20469805,
      (struct wil_details_FeatureReportingCache *)&unk_1400E4400);
  }
  v8 = v86[1];
  if ( v86[1] )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x138582D);
  }
  if ( !(_DWORD)v87 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v4 & 0x400) != 0 )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x138582D);
  }
  if ( !(_DWORD)v87 && g_wil_details_realtimeFeatureUsageHook )
  {
    LOBYTE(v8) = 3;
    g_wil_details_realtimeFeatureUsageHook(20469805LL, (unsigned int)v6, v8);
  }
  if ( !(_DWORD)v87 && g_wil_details_pfnFeatureLoggingHook )
  {
    g_wil_details_pfnFeatureLoggingHook(20469805LL, &v73, 0LL, 1LL, &v75, 0LL, 0, 1LL);
  }
  if ( !(unsigned __int8)WinStationReportLoggedOnCompleted() )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCFu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
  }
  RemoteSessionType = CSession::QueryRemoteSessionType((__int64)v9);
  if ( RemoteSessionType == 8 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD0u,
        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
        (int)v2[2][11].Ptr);
LABEL_158:
      v11 = WPP_GLOBAL_Control;
    }
  }
  else
  {
    v69 = 0;
    CMachine::RegQueryDWORD(
      (CMachine *)(RemoteSessionType != 8),
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"EnableSiHostIntegration",
      0,
      (BYTE *)&v69);
    if ( !v69 || (v12 = IsUMgrLaunchShellInfrastructureHostPresent() == 0, v13 = 1, v12) )
    {
      v13 = 0;
    }
    if ( v13 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD1u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
      WaitForSingleObject(v2[2][42].Ptr, (DWORD)v2[2][43].Ptr);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD2u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
      v57 = 1;
    }
    else
    {
      v5 = v57;
    }
    v14 = (int *)v2[2];
    v15 = v14[50];
    v16 = v15 != 0;
    v17 = v14[92];
    v18 = v17 != 0;
    v19 = !v15 && v17;
    Buffer = v19;
    v70 = v14[22];
    v20 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, &v70);
    wil::srwlock::lock_shared(*v2 + 8, &v84);
    Ptr = (char *)(*v2)[41].Ptr;
    if ( Ptr )
    {
      WLGetTSActivityId(&v94);
      if ( (unsigned int)dword_1400DE788 > 5
        && (qword_1400DE798 & 0x200000000000LL) != 0
        && (qword_1400DE7A0 & 0x200000000000LL) == qword_1400DE7A0 )
      {
        v76 = v70;
        v63 = v18;
        v64 = v16;
        v65[0] = Buffer;
        v77 = v20;
        v82 = 0x1000000LL;
        *(_QWORD *)v83 = &v94;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          v22,
          byte_1400C5BD4,
          (const GUID *)(Ptr + 8),
          &v94,
          (__int64 *)v83,
          (__int64)&v82,
          (__int64)&v77,
          (__int64)v65,
          (__int64)&v64,
          (__int64)&v63,
          (__int64)&v76);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1598LL,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
        (const char *)0x8000FFFFLL);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v84);
    v23 = 1;
    v55 = 1;
    g_fShellStartupReached = 1;
    v62 = CGlobalStore::RegAllocAndQueryWinlogonSZ(v25, v24, &String);
    v26 = String;
    if ( v62 || !*String )
    {
      if ( String )
      {
        UHHeapFree((void **)&String);
      }
      v26 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
      String = v26;
      if ( !v26 )
      {
        started = 14;
        v62 = 14;
        v11 = WPP_GLOBAL_Control;
        goto LABEL_161;
      }
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD3u,
        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
        (const char *)v26);
    }
    v28 = (unsigned __int16 *)&unk_1400BB8F8;
    if ( v26 )
    {
      v28 = v26;
    }
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start) )
    {
      v29 = -1LL;
      v30 = -1LL;
      do
      {
        ++v30;
      }
      while ( v28[v30] );
      UserData.Ptr = (ULONGLONG)v28;
      UserData.Size = 2 * v30 + 2;
      UserData.Reserved = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start, 1u, &UserData);
    }
    else
    {
      v29 = -1LL;
    }
    if ( HIDWORD(v2[2][21].Ptr) && (g_Diagnostics_Status & 4) == 0 )
    {
      WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
      g_Diagnostics_Status |= 4u;
    }
    GetSystemTimeAsFileTime((LPFILETIME)&v2[2][8]);
    v31 = HIDWORD(v2[2][18].Ptr) == 1;
    v61 = v31;
    if ( !v31
      && (memset_0(v95, 0, 0xA68uLL), IsWinStationConnectAndLockDesktopPresent())
      && (LODWORD(ExplicitScope) = 2664,
          (unsigned __int8)WinStationQueryInformationW(
                             0LL,
                             0xFFFFFFFFLL,
                             1LL,
                             (__int64)v95,
                             (__int64)ExplicitScope,
                             (__int64)v81))
      && String2[0] )
    {
      do
      {
        ++v29;
      }
      while ( String2[v29] );
      if ( _wcsnicmp(L"rdpinit.exe", String2, v29) )
      {
        v31 = 1;
        v61 = 1;
        Buffer = v60;
      }
      else
      {
        Buffer = 1;
      }
    }
    else
    {
      Buffer = v60;
    }
    v91.cb = 104;
    v91.dwFlags = 1;
    v91.wShowWindow = 2;
    v91.lpDesktop = L"Winsta0\\Default";
    if ( !IsWinLogonExtPresent() && !LODWORD(v2[2][46].Ptr) )
    {
      v91.wShowWindow = 1;
      WLGeneric_DelayedSwitchDesktop_Enter(v68);
    }
    v34 = wcstok_mvcrt_legacy_two_parameter_form(v26, L",", v32);
    v80 = v34;
    v36 = v58;
    while ( v34 )
    {
      while ( iswspace(*v34) )
      {
        v80 = ++v34;
      }
      started = CUser::CreateProcessW((CUser *)v2[4], 0LL, (char *)v34, v31 ? 4 : 0, &v91, &hObject, 1);
      v62 = started;
      if ( started )
      {
        if ( v31 || Buffer || !LODWORD(v2[4][19].Ptr) && GetLastError() != 2 )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
          {
            if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LODWORD(ExplicitScopea) = GetLastError();
              WPP_SF_SD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xD4u,
                (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                (const char *)v34,
                ExplicitScopea);
              v11 = WPP_GLOBAL_Control;
            }
            if ( v11 != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v11 + 7) & 0x1000) != 0
              && *((_BYTE *)v11 + 25) >= 2u )
            {
              LODWORD(ExplicitScopea) = started;
              WPP_SF_SD(
                *((_QWORD *)v11 + 2),
                0xD5u,
                (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                (const char *)v34,
                ExplicitScopea);
              v11 = WPP_GLOBAL_Control;
            }
          }
          goto LABEL_160;
        }
        v37 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
        {
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LODWORD(ExplicitScopea) = started;
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xD6u,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              (const char *)v34,
              ExplicitScopea);
            v37 = WPP_GLOBAL_Control;
          }
          if ( v37 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v37 + 7) & 0x1000) != 0 && *((_BYTE *)v37 + 25) >= 2u )
          {
            LODWORD(ExplicitScopea) = GetLastError();
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xD7u,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              (const char *)v34,
              ExplicitScopea);
          }
        }
        v62 = 0;
      }
      if ( v31 )
      {
        started = StartProcessInJob(&hObject, 0, (_LUID **)&v71);
        v62 = started;
        if ( started )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v39 = 216;
LABEL_116:
            WPP_SF_l(*((_QWORD *)v11 + 2), v39, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, started);
            v11 = WPP_GLOBAL_Control;
            goto LABEL_160;
          }
          goto LABEL_160;
        }
        hProcess = hObject.hProcess;
        if ( hObject.hProcess )
        {
          if ( v5 )
          {
            SetShellInformation(v2, (const BYTE *)v34, (__int64)hObject.hProcess);
            v5 = 0;
            v57 = 0;
            hProcess = hObject.hProcess;
          }
          CloseHandle(hProcess);
        }
        if ( hObject.hThread )
        {
          CloseHandle(hObject.hThread);
        }
        if ( !v36 )
        {
          v58 = 1;
          v41 = (HANDLE *)WLAlloc(0x28uLL);
          v85[0] = v41;
          if ( !v41 )
          {
            started = 14;
            v62 = 14;
            v11 = WPP_GLOBAL_Control;
            goto LABEL_160;
          }
          CurrentProcess = GetCurrentProcess();
          v43 = (void *)*((_QWORD *)v71 + 4);
          v44 = GetCurrentProcess();
          if ( !DuplicateHandle(v44, v43, CurrentProcess, v41 + 2, 0, 0, 2u) )
          {
            started = GetLastError();
            v62 = started;
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v39 = 217;
              goto LABEL_116;
            }
            goto LABEL_160;
          }
          *v41 = (HANDLE)*((_QWORD *)v71 + 3);
          v41[3] = *(HANDLE *)v68;
          v41[1] = 0LL;
          v41[4] = v2;
          TSJobCallback(v41, 1);
          if ( !v41[1] )
          {
            started = 1610;
            v62 = 1610;
            UHHeapFree(v85);
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v39 = 218;
              goto LABEL_116;
            }
            goto LABEL_160;
          }
          v31 = v61;
          v36 = v58;
        }
      }
      else
      {
        if ( v5 )
        {
          SetShellInformation(v2, (const BYTE *)v34, (__int64)hObject.hProcess);
          v5 = 0;
          v57 = 0;
        }
        CloseHandle(hObject.hProcess);
        CloseHandle(hObject.hThread);
      }
      v34 = wcstok_mvcrt_legacy_two_parameter_form(0LL, L",", v38);
      v80 = v34;
    }
    if ( v5 )
    {
      SetShellInformation(v2, 0LL, 0LL);
    }
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Stop) )
    {
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Stop, 0, 0LL);
    }
    CUser::StartDeferredPostAuthenticationWork((PTP_TIMER *)v2[4], v33, v35);
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDBu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      goto LABEL_158;
    }
  }
  v62 = 0;
  started = 0;
LABEL_160:
  v26 = String;
  v23 = v55;
LABEL_161:
  v45 = -2147418113;
  if ( v26 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v26);
    v11 = WPP_GLOBAL_Control;
  }
  if ( v23 )
  {
    wil::srwlock::lock_shared(*v2 + 8, (RTL_SRWLOCK **)&v68);
    v47 = 0LL;
    if ( (*v2)[41].Ptr )
    {
      v47 = (char *)(*v2)[41].Ptr;
      v45 = 0;
      v3 = v47;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1598LL,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
        (const char *)0x8000FFFFLL);
    }
    if ( v45 >= 0 )
    {
      if ( v3 )
      {
        WLGetTSActivityId(&v93);
        if ( (unsigned int)dword_1400DE788 > 5
          && (qword_1400DE798 & 0x200000000000LL) != 0
          && (qword_1400DE7A0 & 0x200000000000LL) == qword_1400DE7A0 )
        {
          v66 = started;
          v67 = (unsigned int)v2[2][11].Ptr;
          v78 = 0x1000000LL;
          String = (wchar_t *)&v93;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v67,
            byte_1400C5B7B,
            (const GUID *)(v47 + 8),
            &v93,
            (__int64 *)&String,
            (__int64)&v78,
            (__int64)&v67,
            (__int64)&v66);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v68);
    v11 = WPP_GLOBAL_Control;
  }
  if ( started )
  {
    if ( v71 )
    {
      TerminateJob(v71, 0x42Bu);
      DeletepJob(&v71, 0);
    }
    return WlStateMachineSetSignal(1u, 0LL);
  }
  else
  {
    v48 = v2[2];
    if ( LODWORD(v48[46].Ptr) )
    {
      v88 = 0LL;
      v89 = 0LL;
      v51 = 6;
      DWORD2(v88) = 6;
      Ptr_high = HIDWORD(v48[46].Ptr);
      if ( Ptr_high == 2 )
      {
        DWORD2(v88) = 7;
      }
      else
      {
        if ( Ptr_high == 4 )
        {
          v51 = 9;
        }
        DWORD2(v88) = v51;
      }
      g_fIgnoreLockEvent = 1;
      WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v88);
      return 0LL;
    }
    else
    {
      v49 = 13;
      if ( qword_1400E41D8 )
      {
        v49 = SignalManagerSetSignal(
                *(PRTL_CRITICAL_SECTION *)qword_1400E41D8,
                0,
                **(_QWORD **)(qword_1400E41D8 + 32),
                0LL);
        v11 = WPP_GLOBAL_Control;
      }
      if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)v11 + 2), 0xDCu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
      CUser::StartUserPresencePolling(v2[4], 0);
      NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      return v49;
    }
  }
}
