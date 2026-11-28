/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002AFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140009374 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14000ACF0 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14000C570 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012ADC (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x140020FB0 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140024808 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14002AF70 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x14002D0F8 (-SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002D310 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x14002D6F8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x14002D880 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     wcstok_mvcrt_legacy_two_parameter_form @ 0x14003C5D4 (wcstok_mvcrt_legacy_two_parameter_form.c)
 *     IsWinLogonExtPresent @ 0x14003D52C (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003F238 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x14003F244 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003FDC0 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     WPP_SF_SD @ 0x140067A90 (WPP_SF_SD.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140069E9C (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14006A59C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14006A928 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x14007236C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x140075D00 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140086DD8 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r15
  unsigned __int16 *v3; // rbx
  char v4; // r14
  char v5; // r12
  CUser *v6; // rcx
  CMachine *v7; // rcx
  _DWORD *v8; // rdx
  int v9; // eax
  bool v10; // bl
  int v11; // ecx
  bool v12; // di
  bool v13; // al
  NTSTATUS v14; // esi
  int v15; // edi
  _FILETIME *v16; // rcx
  __int64 v17; // rcx
  bool v18; // r13
  __int64 v19; // rdx
  __int64 v20; // rcx
  size_t v21; // r8
  char v22; // si
  wchar_t **v23; // r8
  wchar_t *v24; // rbx
  CUser *v25; // rax
  char v26; // al
  CUser *v27; // rcx
  char LastError; // al
  unsigned int started; // eax
  wchar_t **v30; // r8
  HANDLE hProcess; // rcx
  HANDLE *v32; // r14
  HANDLE CurrentProcess; // rdi
  void *v34; // rbx
  HANDLE v35; // rax
  DWORD v36; // eax
  CUser *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r9
  HANDLE ProcessHeap; // rax
  int v41; // r9d
  __int64 v42; // rcx
  unsigned int v43; // edi
  int v45; // eax
  int v46; // ecx
  char v47; // [rsp+78h] [rbp-C48h]
  char v48; // [rsp+79h] [rbp-C47h] BYREF
  wchar_t *String; // [rsp+80h] [rbp-C40h] BYREF
  char Buffer; // [rsp+88h] [rbp-C38h] BYREF
  char v51; // [rsp+89h] [rbp-C37h]
  char v52; // [rsp+8Ah] [rbp-C36h]
  unsigned int v53; // [rsp+8Ch] [rbp-C34h]
  bool v54; // [rsp+90h] [rbp-C30h] BYREF
  bool v55; // [rsp+91h] [rbp-C2Fh] BYREF
  char v56; // [rsp+92h] [rbp-C2Eh]
  char v57; // [rsp+93h] [rbp-C2Dh]
  int v58; // [rsp+94h] [rbp-C2Ch] BYREF
  int v59; // [rsp+98h] [rbp-C28h] BYREF
  NTSTATUS v60; // [rsp+A0h] [rbp-C20h] BYREF
  int ExplicitScope; // [rsp+A8h] [rbp-C18h] BYREF
  struct _WINLOGON_JOB *v62; // [rsp+B0h] [rbp-C10h] BYREF
  int v63; // [rsp+B8h] [rbp-C08h] BYREF
  __int64 v64; // [rsp+C0h] [rbp-C00h] BYREF
  HANDLE *v65; // [rsp+C8h] [rbp-BF8h] BYREF
  _PROCESS_INFORMATION hObject; // [rsp+D0h] [rbp-BF0h] BYREF
  __int64 v67; // [rsp+E8h] [rbp-BD8h] BYREF
  struct _StateMachineCallContext *v68; // [rsp+F0h] [rbp-BD0h]
  wchar_t *v69; // [rsp+F8h] [rbp-BC8h]
  _QWORD v70[2]; // [rsp+100h] [rbp-BC0h] BYREF
  __int128 v71; // [rsp+110h] [rbp-BB0h] BYREF
  __int64 v72; // [rsp+120h] [rbp-BA0h]
  _STARTUPINFOW v73; // [rsp+128h] [rbp-B98h] BYREF
  _BYTE v74[754]; // [rsp+198h] [rbp-B28h] BYREF
  wchar_t String2[959]; // [rsp+48Ah] [rbp-836h] BYREF
  char v76[32]; // [rsp+C08h] [rbp-B8h] BYREF
  _QWORD *v77; // [rsp+C28h] [rbp-98h]
  __int64 v78; // [rsp+C30h] [rbp-90h]
  NTSTATUS *v79; // [rsp+C38h] [rbp-88h]
  __int64 v80; // [rsp+C40h] [rbp-80h]
  char *v81; // [rsp+C48h] [rbp-78h]
  __int64 v82; // [rsp+C50h] [rbp-70h]
  bool *v83; // [rsp+C58h] [rbp-68h]
  __int64 v84; // [rsp+C60h] [rbp-60h]
  bool *v85; // [rsp+C68h] [rbp-58h]
  __int64 v86; // [rsp+C70h] [rbp-50h]
  int *v87; // [rsp+C78h] [rbp-48h]
  __int64 v88; // [rsp+C80h] [rbp-40h]

  v68 = a1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 191LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  v70[1] = v2;
  v53 = 87;
  memset(&v73, 0, sizeof(v73));
  memset(&hObject, 0, sizeof(hObject));
  v3 = 0LL;
  String = 0LL;
  v62 = 0LL;
  v4 = 0;
  v52 = 0;
  v5 = 0;
  v47 = 0;
  if ( !(unsigned __int8)WinStationReportLoggedOnCompleted() )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 192LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
  }
  if ( (unsigned int)CSession::QueryRemoteSessionType((__int64)v6) == 8 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        193LL,
        &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
        *(unsigned int *)(*(_QWORD *)(v2 + 16) + 88LL));
    }
    v15 = 0;
    v53 = 0;
    goto LABEL_127;
  }
  if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v7) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 194LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 336LL), 0x7530u);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 195LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
    v5 = 1;
    v51 = 1;
  }
  v8 = *(_DWORD **)(v2 + 16);
  v9 = v8[50];
  v10 = v9 != 0;
  v11 = v8[90];
  v12 = v11 != 0;
  v13 = !v9 && v11;
  Buffer = v13;
  ExplicitScope = v8[22];
  v14 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, &ExplicitScope);
  wil::srwlock::lock_shared(*(_QWORD *)v2 + 64LL, &v65);
  v67 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v2, &v67) >= 0
    && v67
    && (unsigned int)dword_1400C6190 > 5
    && (qword_1400C61A0 & 0x200000000000LL) != 0
    && (qword_1400C61A8 & 0x200000000000LL) == qword_1400C61A8 )
  {
    v63 = ExplicitScope;
    v54 = v12;
    v55 = v10;
    v48 = Buffer;
    v60 = v14;
    v70[0] = 0x1000000LL;
    v87 = &v63;
    v88 = 4LL;
    v85 = &v54;
    v86 = 1LL;
    v83 = &v55;
    v84 = 1LL;
    v81 = &v48;
    v82 = 1LL;
    v79 = &v60;
    v80 = 4LL;
    v77 = v70;
    v78 = 8LL;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)&dword_1400C6190,
      (unsigned __int8 *)dword_1400ADE55,
      (const GUID *)(v67 + 8),
      0LL,
      8u,
      (PEVENT_DATA_DESCRIPTOR)v76);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v65);
  v47 = 1;
  g_fShellStartupReached = 1;
  v53 = CGlobalStore::RegAllocAndQueryWinlogonSZ(*(CGlobalStore **)v2, L"USERINIT", &String);
  v3 = String;
  if ( v53 || !*String )
  {
    if ( String )
      UHHeapFree((void **)&String);
    v3 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v3;
    if ( !v3 )
    {
      v15 = 14;
      v53 = 14;
      goto LABEL_127;
    }
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 196LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  WLEventWrite(&WLEvt_ExecuteShellCommandList_Start, v3);
  v16 = *(_FILETIME **)(v2 + 16);
  if ( v16[21].dwHighDateTime && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
    v16 = *(_FILETIME **)(v2 + 16);
  }
  GetSystemTimeAsFileTime(v16 + 8);
  v18 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) == 1;
  v56 = v18;
  if ( v18 )
    goto LABEL_53;
  memset_0(v74, 0, 0xA68uLL);
  if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v20, v19)
    || !(unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 1LL, v74)
    || !String2[0] )
  {
    goto LABEL_53;
  }
  v21 = -1LL;
  do
    ++v21;
  while ( String2[v21] );
  if ( _wcsnicmp(L"rdpinit.exe", String2, v21) )
  {
    v18 = 1;
    v56 = 1;
LABEL_53:
    v22 = 0;
    goto LABEL_54;
  }
  v22 = 1;
  v52 = 1;
LABEL_54:
  v73.cb = 104;
  v73.dwFlags = 1;
  v73.wShowWindow = 2;
  v73.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( !(unsigned __int8)IsWinLogonExtPresent(v17) && !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 360LL) )
  {
    v73.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v68);
  }
  v24 = wcstok_mvcrt_legacy_two_parameter_form(v3, L",", v23);
  v69 = v24;
  while ( v24 )
  {
    while ( iswspace(*v24) )
      v69 = ++v24;
    v15 = CUser::CreateProcessW(*(CUser **)(v2 + 32), 0LL, (LPWSTR)v24, v18 ? 4 : 0, &v73, &hObject, 1);
    v53 = v15;
    if ( v15 )
    {
      if ( v18 || v22 || !*(_DWORD *)(*(_QWORD *)(v2 + 32) + 152LL) && GetLastError() != 2 )
      {
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
        {
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              197,
              (unsigned int)&WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
              (_DWORD)v24,
              LastError);
            v27 = WPP_GLOBAL_Control;
          }
          if ( v27 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v27 + 7) & 0x1000) != 0 && *((_BYTE *)v27 + 25) >= 2u )
            WPP_SF_SD(
              *((_QWORD *)v27 + 2),
              198,
              (unsigned int)&WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
              (_DWORD)v24,
              v15);
        }
        goto LABEL_126;
      }
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            199,
            (unsigned int)&WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
            (_DWORD)v24,
            v15);
          v25 = WPP_GLOBAL_Control;
        }
        if ( v25 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v25 + 7) & 0x1000) != 0 && *((_BYTE *)v25 + 25) >= 2u )
        {
          v26 = GetLastError();
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            200,
            (unsigned int)&WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
            (_DWORD)v24,
            v26);
        }
      }
      v53 = 0;
    }
    if ( v18 )
    {
      started = StartProcessInJob(&hObject, 0, &v62);
      v15 = started;
      v53 = started;
      if ( started )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            201LL,
            &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
            started);
        }
        goto LABEL_126;
      }
      hProcess = hObject.hProcess;
      if ( hObject.hProcess )
      {
        if ( v5 )
        {
          SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, v24, hObject.hProcess);
          v5 = 0;
          v51 = 0;
          hProcess = hObject.hProcess;
        }
        CloseHandle(hProcess);
      }
      if ( hObject.hThread )
        CloseHandle(hObject.hThread);
      if ( !v4 )
      {
        v48 = 1;
        v57 = 1;
        v32 = (HANDLE *)WLAlloc(0x28uLL);
        v65 = v32;
        if ( !v32 )
        {
          v15 = 14;
          v53 = 14;
          goto LABEL_126;
        }
        CurrentProcess = GetCurrentProcess();
        v34 = (void *)*((_QWORD *)v62 + 4);
        v35 = GetCurrentProcess();
        if ( !DuplicateHandle(v35, v34, CurrentProcess, v32 + 2, 0, 0, 2u) )
        {
          v36 = GetLastError();
          v15 = v36;
          v53 = v36;
          v37 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v38 = 202LL;
            v39 = v36;
            goto LABEL_103;
          }
          goto LABEL_126;
        }
        *v32 = (HANDLE)*((_QWORD *)v62 + 3);
        v32[3] = *(HANDLE *)v68;
        v32[1] = 0LL;
        v32[4] = (HANDLE)v2;
        TSJobCallback(v32, 1u);
        if ( !v32[1] )
        {
          v15 = 1610;
          v53 = 1610;
          UHHeapFree((void **)&v65);
          v37 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v38 = 203LL;
            v39 = 1610LL;
LABEL_103:
            WPP_SF_l(*((_QWORD *)v37 + 2), v38, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v39);
          }
LABEL_126:
          v3 = String;
          goto LABEL_127;
        }
        v4 = v48;
      }
    }
    else
    {
      if ( v5 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, v24, hObject.hProcess);
        v5 = 0;
        v51 = 0;
      }
      CloseHandle(hObject.hProcess);
      CloseHandle(hObject.hThread);
    }
    v24 = wcstok_mvcrt_legacy_two_parameter_form(0LL, L",", v30);
    v69 = v24;
    v22 = v52;
  }
  if ( v5 )
    SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, 0LL, 0LL);
  WLEventWrite(&WLEvt_ExecuteShellCommandList_Stop);
  CUser::StartDeferredPostAuthenticationWork(*(PTP_TIMER **)(v2 + 32));
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 204LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  v15 = 0;
  v53 = 0;
  v3 = String;
LABEL_127:
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
  if ( v47 )
  {
    wil::srwlock::lock_shared(*(_QWORD *)v2 + 64LL, &v60);
    String = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v2, &String) >= 0
      && String
      && (unsigned int)dword_1400C6190 > 5
      && (qword_1400C61A0 & 0x200000000000LL) != 0
      && (qword_1400C61A8 & 0x200000000000LL) == qword_1400C61A8 )
    {
      v58 = v15;
      v59 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
      v64 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (unsigned int)&dword_1400C6190,
        (unsigned int)&unk_1400ADE0A,
        (_DWORD)String + 8,
        v41,
        (__int64)&v64,
        (__int64)&v59,
        (__int64)&v58);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v60);
  }
  if ( v15 )
  {
    if ( v62 )
    {
      TerminateJob(v62, 0x42Bu);
      DeletepJob(&v62, 0);
    }
    return WlStateMachineSetSignal(1u, 0LL);
  }
  else
  {
    v42 = *(_QWORD *)(v2 + 16);
    if ( *(_DWORD *)(v42 + 360) )
    {
      v71 = 0LL;
      v72 = 0LL;
      v45 = 6;
      DWORD2(v71) = 6;
      v46 = *(_DWORD *)(v42 + 364);
      if ( v46 == 2 )
      {
        DWORD2(v71) = 7;
      }
      else
      {
        if ( v46 == 4 )
          v45 = 9;
        DWORD2(v71) = v45;
      }
      g_fIgnoreLockEvent = 1;
      WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v71);
      return 0LL;
    }
    else
    {
      v43 = WlStateMachineSetSignal(0, 0LL);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 205LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
      }
      CUser::StartUserPresencePolling(*(CUser **)(v2 + 32), 0);
      NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      return v43;
    }
  }
}
