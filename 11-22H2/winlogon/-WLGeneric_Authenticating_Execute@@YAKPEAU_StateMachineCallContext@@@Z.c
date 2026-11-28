/*
 * XREFs of ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026D40
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@@Z @ 0x140001090 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWra.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000AA14 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14000AC08 (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FF8C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140020FE0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400254AC (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140027F40 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     CreateLogonSid @ 0x140028028 (CreateLogonSid.c)
 *     ??0CUser@@QEAA@XZ @ 0x14002810C (--0CUser@@QEAA@XZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x1400282EC (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140029378 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x140029414 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 *     UHReportBootGood @ 0x14002A454 (UHReportBootGood.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14002A63C (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002F8F4 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     SignalManagerSetSignal @ 0x140031AC0 (SignalManagerSetSignal.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032BB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140035EB0 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140039B6C (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003A25C (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x140040874 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ??2@YAPEAX_K@Z @ 0x14004276C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140043F7C (IsWinLogonExtPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x140045050 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140045168 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14004579C (IsMinCredGetLogonTypePresent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140045DE8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_140045DE8.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x140045F60 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14004ED38 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetCamCxhOnlyUser@@YAJHPEBG@Z @ 0x14008BA5C (-SetCamCxhOnlyUser@@YAJHPEBG@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x14008FCC0 (-close_reset@-$close_invoke_helper@$00P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZPEAG@details@wil@@SAXP.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x140096670 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14009C1E0 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B2B18 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Authenticating_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  struct _CRED_PROV_CREDENTIAL *v4; // r12
  int v5; // r14d
  CUser *v6; // rsi
  _DWORD *v7; // r15
  CMachine *v8; // rcx
  CloudPCHelpers *v9; // rcx
  __int64 v10; // rcx
  bool v11; // al
  unsigned int LastLogonInfo; // ebx
  __int64 v13; // rbx
  __int64 v14; // rdx
  _BOOL8 v15; // rcx
  __int32 LogonType; // ebx
  __int64 v17; // rax
  int v18; // r13d
  int v19; // r15d
  int AssignedAccessType; // r14d
  CUser *v21; // rax
  int v22; // r9d
  CUser *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // r12d
  int IsCandidateUser; // eax
  int v31; // ecx
  int v32; // eax
  int v33; // ebx
  DWORD LastError; // eax
  NTSTATUS LogonSessionData; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  unsigned int v38; // eax
  __int64 *v39; // rcx
  __int64 v40; // rdx
  CUser *v41; // rcx
  __int64 v42; // rdx
  unsigned int *v43; // rbx
  unsigned int v44; // r14d
  __int64 v45; // r14
  __int64 v46; // rbx
  int MachineName; // eax
  _WORD *v48; // rdx
  __int64 v49; // r10
  __int64 v50; // r10
  __int64 v51; // r8
  int v52; // ecx
  __int64 v53; // r9
  wchar_t *v54; // rax
  int v55; // ebx
  __int64 v56; // rcx
  wchar_t v57; // r11
  int v58; // r14d
  void *v59; // rbx
  void *v60; // rsi
  HANDLE ProcessHeap; // rax
  __int64 v62; // rcx
  _FILETIME v63; // rcx
  unsigned __int64 v64; // rdx
  __int64 result; // rax
  int v66; // [rsp+20h] [rbp-1E8h]
  bool v67[4]; // [rsp+6Ch] [rbp-19Ch] BYREF
  unsigned int v68; // [rsp+70h] [rbp-198h] BYREF
  int IsAuditingLogFull; // [rsp+74h] [rbp-194h] BYREF
  int v70; // [rsp+78h] [rbp-190h]
  int v71; // [rsp+7Ch] [rbp-18Ch]
  int v72; // [rsp+80h] [rbp-188h]
  LPWSTR StringSid; // [rsp+88h] [rbp-180h] BYREF
  unsigned int v74; // [rsp+90h] [rbp-178h] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-170h] BYREF
  PSID Sid; // [rsp+A0h] [rbp-168h]
  HANDLE Handle; // [rsp+A8h] [rbp-160h] BYREF
  int v78; // [rsp+B0h] [rbp-158h] BYREF
  unsigned int v79; // [rsp+B4h] [rbp-154h] BYREF
  int v80; // [rsp+B8h] [rbp-150h]
  _LUID LogonId; // [rsp+C0h] [rbp-148h] BYREF
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+C8h] [rbp-140h] BYREF
  int v83; // [rsp+D0h] [rbp-138h]
  CUser *v84; // [rsp+D8h] [rbp-130h]
  _FILETIME v85; // [rsp+E0h] [rbp-128h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+E8h] [rbp-120h] BYREF
  _FILETIME v87; // [rsp+F0h] [rbp-118h] BYREF
  wchar_t *v88; // [rsp+F8h] [rbp-110h]
  __int64 v89; // [rsp+100h] [rbp-108h]
  _WORD *v90; // [rsp+108h] [rbp-100h]
  __int64 v91; // [rsp+110h] [rbp-F8h]
  __int64 v92; // [rsp+118h] [rbp-F0h]
  const wchar_t *v93; // [rsp+120h] [rbp-E8h] BYREF
  __int64 v94; // [rsp+128h] [rbp-E0h] BYREF
  _BYTE v95[16]; // [rsp+130h] [rbp-D8h] BYREF
  struct _QUOTA_LIMITS v96; // [rsp+140h] [rbp-C8h] BYREF
  _QWORD v97[2]; // [rsp+170h] [rbp-98h] BYREF
  __int128 v98; // [rsp+180h] [rbp-88h] BYREF
  __int128 v99; // [rsp+190h] [rbp-78h]
  __int128 v100; // [rsp+1A0h] [rbp-68h]
  wchar_t String2[8]; // [rsp+1B0h] [rbp-58h] BYREF
  __int128 v102; // [rsp+1C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start, 0, 0LL);
  SystemTimeAsFileTime = 0LL;
  v87 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v98 = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  LODWORD(v98) = 1;
  Sid = 0LL;
  LogonId = 0LL;
  Handle = 0LL;
  v80 = 0;
  lpMem = 0LL;
  v79 = 0;
  v71 = 1;
  v72 = 1;
  memset(&v96, 0, sizeof(v96));
  ppLogonSessionData = 0LL;
  v2 = *((_QWORD *)a1 + 1);
  v97[0] = v2;
  v3 = *(_QWORD *)(*(_QWORD *)v2 + 144LL);
  v4 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v2 + 112LL);
  v5 = *(_DWORD *)v4 & 8;
  v6 = 0LL;
  v84 = 0LL;
  v78 = 0;
  v68 = 0;
  v7 = (_DWORD *)(v2 + 52);
  *(_DWORD *)(v2 + 52) = 0;
  *(_DWORD *)(v2 + 56) = 0;
  *(_DWORD *)(v2 + 60) = 0;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  CMachine::RegQueryDWORD(
    v8,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    v68,
    &v68);
  if ( v5 )
  {
    v10 = 1013LL;
  }
  else
  {
    if ( v68 )
      goto LABEL_14;
    v11 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v9);
    v10 = 7140LL;
    if ( !v11 )
      v10 = 1002LL;
  }
  WlDisplayStatusByResourceId(v10, 3LL, 0x10u, 0LL);
LABEL_14:
  if ( v3 )
  {
    *v7 = *(_DWORD *)v3;
    *(_DWORD *)(v2 + 56) = *(_DWORD *)(v3 + 4);
    LogonId = *(_LUID *)(v3 + 8);
    Handle = *(HANDLE *)(v3 + 16);
    v6 = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v2 + 64) = *(_QWORD *)(v3 + 24);
    v96 = *(struct _QUOTA_LIMITS *)(v3 + 32);
    v19 = *(_DWORD *)(v3 + 80);
    Sid = *(PSID *)(v3 + 88);
    *(_QWORD *)(v3 + 88) = 0LL;
    v18 = 0;
    v71 = 0;
    v72 = 0;
    v79 = *(_DWORD *)(v3 + 100);
    lpMem = *(LPVOID *)(v3 + 104);
    *(_QWORD *)(v3 + 104) = 0LL;
  }
  else
  {
    Sid = (PSID)CreateLogonSid();
    if ( !Sid )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
      LastLogonInfo = 14;
      *v7 = -1073283058;
      goto LABEL_174;
    }
    v13 = *(_QWORD *)(v2 + 16);
    v15 = RtlGetActiveConsoleId() == *(_DWORD *)(v13 + 88);
    LogonType = 2;
    if ( !v15 )
      LogonType = 10;
    v70 = LogonType;
    if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v15, v14)
      && (unsigned __int8)IsMinCredGetLogonTypePresent() )
    {
      LogonType = MinCredGetLogonType();
      v70 = LogonType;
    }
    v17 = *(_QWORD *)(v2 + 16);
    if ( *(_DWORD *)(v17 + 148) == 3 )
      LogonType = 2;
    v70 = LogonType;
    if ( *(_DWORD *)(v17 + 248) || v5 )
    {
      LogonType = 2;
      v70 = 2;
    }
    IsAuditingLogFull = CMachine::IsAuditingLogFull((CMachine *)2);
    GetSystemTimeAsFileTime((LPFILETIME)(v2 + 64));
    LastLogonInfo = AuthenticateUser(
                      (struct _WLSM_GLOBAL_CONTEXT *)v2,
                      LogonType,
                      Sid,
                      v4,
                      &LogonId,
                      &Handle,
                      &v96,
                      &lpMem,
                      &v79,
                      (int *)(v2 + 52),
                      (int *)(v2 + 56),
                      &v78);
    v18 = 2 - (v78 != 0);
    v71 = v18;
    v72 = v18;
    CleanupAutoLogonCredentials((struct _WLSM_GLOBAL_CONTEXT *)v2, LastLogonInfo, v68 != 0);
    if ( LastLogonInfo )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          57LL,
          &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
          LastLogonInfo);
      }
      goto LABEL_174;
    }
    v19 = IsAuditingLogFull;
    v6 = 0LL;
  }
  AssignedAccessType = GetAssignedAccessType(Handle);
  if ( (*(_BYTE *)v4 & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    CSession::SetAutoLock(*(_QWORD *)(v2 + 16), 2LL, 2LL);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 380LL) = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
  }
  v21 = (CUser *)operator new(0x280uLL);
  if ( v21 )
    v6 = CUser::CUser(v21);
  v84 = v6;
  if ( !v6 )
  {
    LastLogonInfo = 14;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    goto LABEL_174;
  }
  LastLogonInfo = CUser::Initialize(v6, *(struct CGlobalStore **)v2, *(struct CSession **)(v2 + 16), v22);
  if ( LastLogonInfo )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_174;
    }
    v24 = 61LL;
LABEL_59:
    WPP_SF_l(*((_QWORD *)v23 + 2), v24, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
LABEL_174:
    v29 = 0;
    goto LABEL_175;
  }
  LastLogonInfo = CUser::InitializeLogonData(
                    (__int64)v6,
                    Sid,
                    *(_QWORD *)&LogonId,
                    Handle,
                    (__int64)lpMem,
                    v18,
                    (_DWORD *)(v2 + 64),
                    &v96);
  if ( LastLogonInfo )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_174;
    }
    v24 = 62LL;
    goto LABEL_59;
  }
  v29 = 1;
  if ( (unsigned __int8)IsCamCleanupDisardedCandidateAccountsPresent(v26, v25, v27, v28) )
  {
    IsAuditingLogFull = 0;
    IsCandidateUser = CamIsCandidateUser(*((_QWORD *)v6 + 20), &IsAuditingLogFull);
    if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
      IsCandidateUser = (unsigned __int16)IsCandidateUser;
    if ( !IsCandidateUser )
    {
      if ( IsAuditingLogFull )
      {
        *((_DWORD *)v6 + 130) = 1;
        if ( !(unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&StringSid);
          if ( StringSid )
            wil::details::close_invoke_helper<1,void * (*)(void *),&void * LocalFree(void *),unsigned short *>::close_reset(StringSid);
          StringSid = 0LL;
          if ( ConvertSidToStringSidW(*((PSID *)v6 + 20), &StringSid) )
          {
            v32 = SetCamCxhOnlyUser(v31, (const unsigned __int16 *)StringSid);
            v33 = v32;
            if ( v32 < 0 )
              MicrosoftTelemetryAssertTriggeredArgs("useroobehelper", (unsigned int)v32, 0LL);
            if ( v33 < 0
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                63LL,
                &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                (unsigned int)v33);
            }
          }
          else
          {
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                64LL,
                &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                LastError);
            }
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&StringSid);
        }
      }
    }
  }
  if ( AssignedAccessType == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    CSession::SetAutoLock(*(_QWORD *)(v2 + 16), 2LL, 4LL);
  }
  LogonSessionData = LsaGetLogonSessionData(&LogonId, &ppLogonSessionData);
  if ( LogonSessionData < 0 )
  {
    v39 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        71LL,
        &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
        (unsigned int)LogonSessionData);
    }
  }
  else if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && (unsigned __int8)IsWinLogonExtPresent(v37, v36) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v38 = EnableDisableElevationForSessionWorker(*(unsigned int *)(*(_QWORD *)(v2 + 16) + 88LL), 0LL);
    if ( v38 )
    {
      if ( v38 == 5 )
      {
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          LastLogonInfo = 5;
        }
        else
        {
          LastLogonInfo = 5;
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, 5LL);
        }
        goto LABEL_175;
      }
      v39 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v38);
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 308LL) = 1;
      v39 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v40 = 67LL;
LABEL_118:
        WPP_SF_(v39[2], v40, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
    }
  }
  else
  {
    v39 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v40 = 70LL;
      goto LABEL_118;
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)v2 + 200LL)
    && (unsigned int)CMachine::GetMachinePolicy(*(CMachine **)(v2 + 8), (const WCHAR *)L"SafeModeBlockNonAdmins", 0)
    && !*((_DWORD *)v6 + 38) )
  {
    LastLogonInfo = 5;
    *(_DWORD *)(v2 + 60) = 2037;
    v41 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_175;
    }
    v42 = 72LL;
    goto LABEL_130;
  }
  if ( v19 && !*((_DWORD *)v6 + 38) )
  {
    LastLogonInfo = 5;
    *(_DWORD *)(v2 + 60) = 2030;
    v41 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_175;
    }
    v42 = 73LL;
    goto LABEL_130;
  }
  v43 = (unsigned int *)(*(_QWORD *)(v2 + 8) + 88LL);
  CMachine::RegQueryDWORD(
    (CMachine *)v39,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DisplayLastLogonInfo",
    0,
    v43);
  v44 = *v43;
  if ( *v43 )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo(v6);
    if ( LastLogonInfo )
    {
      if ( v44 == 1 )
      {
        *(_DWORD *)(v2 + 60) = 2031;
        v41 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_175;
        }
        v42 = 74LL;
LABEL_130:
        WPP_SF_(*((_QWORD *)v41 + 2), v42, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
LABEL_175:
        v58 = 0;
        goto LABEL_176;
      }
    }
  }
  wil::srwlock::lock_shared(*(_QWORD *)v2 + 64LL, &StringSid);
  v45 = *(_QWORD *)(*(_QWORD *)v2 + 328LL);
  if ( v45 )
  {
    *(_OWORD *)String2 = 0LL;
    v102 = 0LL;
    v46 = *(_QWORD *)(v2 + 8);
    MachineName = 0;
    if ( !*(_QWORD *)(v46 + 64) )
      MachineName = CMachine::FetchMachineName(*(CMachine **)(v2 + 8));
    if ( !MachineName )
    {
      v48 = *(_WORD **)(v46 + 64);
      v49 = -1LL;
      do
        ++v49;
      while ( v48[v49] );
      v50 = (unsigned int)(v49 + 1);
      if ( (unsigned int)v50 <= 0x10 )
      {
        v51 = (unsigned int)v50;
        v52 = 0;
        v53 = 2147483646LL;
        if ( (unsigned __int64)(v50 - 1) > 0x7FFFFFFE )
          v52 = -2147024809;
        v83 = v52;
        if ( v52 < 0 )
        {
          if ( (_DWORD)v50 )
            String2[0] = 0;
        }
        else
        {
          v92 = 2147483646LL;
          v90 = v48;
          v91 = (unsigned int)v50;
          v54 = String2;
          v88 = String2;
          v55 = 0;
          v56 = 0LL;
          v89 = 0LL;
          while ( v51 )
          {
            if ( !v53 )
              goto LABEL_162;
            v57 = *v48;
            if ( !*v48 )
              goto LABEL_162;
            v90 = ++v48;
            *v54++ = v57;
            v88 = v54;
            v91 = --v51;
            v92 = --v53;
            v89 = ++v56;
          }
          v88 = --v54;
          v89 = v56 - 1;
          v55 = -2147024774;
LABEL_162:
          *v54 = 0;
          v83 = v55;
        }
      }
    }
    WLGetTSActivityId(v95);
    if ( (unsigned int)dword_1400DD788 > 5
      && (qword_1400DD798 & 0x200000000000LL) != 0
      && (qword_1400DD7A0 & 0x200000000000LL) == qword_1400DD7A0 )
    {
      v93 = (const wchar_t *)*((_QWORD *)v6 + 13);
      v67[0] = _wcsicmp(v93, String2) != 0;
      v74 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
      v94 = 0x1000000LL;
      v85 = (_FILETIME)v95;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
        v74,
        (int)&unk_1400C44B4,
        v45 + 8,
        (int)v95,
        (__int64 *)&v85,
        (__int64)&v94,
        (__int64)&v74,
        (__int64)v67,
        (const BYTE **)&v93);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63E,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL,
      v66);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&StringSid);
  v58 = 32;
  v80 = 32;
  UHReportBootGood();
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 75LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v59 = (void *)*((_QWORD *)v6 + 17);
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  hToken = v59;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  *(_QWORD *)(v2 + 32) = v6;
  v6 = 0LL;
  v84 = 0LL;
  LastLogonInfo = 0;
LABEL_176:
  CGlobalStore::FreeInternalSwitchUserLogonInfo(
    *(CGlobalStore **)v2,
    (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)(*(_QWORD *)v2 + 144LL));
  if ( Sid )
    RtlFreeSid(Sid);
  if ( ppLogonSessionData )
    LsaFreeReturnBuffer(ppLogonSessionData);
  if ( v58 != 32 )
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  if ( LastLogonInfo )
  {
    if ( v6 )
      (**(void (__fastcall ***)(CUser *, __int64))v6)(v6, 1LL);
    if ( !v29 )
    {
      if ( Handle )
        NtClose(Handle);
      v60 = lpMem;
      if ( lpMem )
      {
        if ( v71 )
        {
          if ( v71 == 1 )
          {
            if ( LsaFreeReturnBuffer(lpMem) < 0 )
              MicrosoftTelemetryAssertTriggeredNoArgs(v62);
          }
          else if ( v71 == 2 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v60);
          }
        }
        else
        {
          UHHeapFree(&lpMem);
        }
      }
    }
  }
  v74 = LastLogonInfo;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop) )
  {
    v97[0] = &v74;
    v97[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v97);
  }
  v63 = v87;
  if ( !*(_QWORD *)&v87 )
  {
    GetSystemTimeAsFileTime(&v87);
    v63 = v87;
  }
  DWORD2(v99) = LastLogonInfo;
  LODWORD(v99) = 1;
  if ( !*(_QWORD *)&v63 )
  {
    GetSystemTimeAsFileTime(&v85);
    v63 = v85;
  }
  v64 = (*(_QWORD *)&v63 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  if ( v64 > 0x7FFFFFFF )
    LODWORD(v64) = 0x7FFFFFFF;
  DWORD2(v100) = v64;
  LODWORD(v100) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, &v98);
  *(_DWORD *)(v2 + 48) = LastLogonInfo;
  result = 13LL;
  if ( qword_1400E31B8 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E31B8);
  return result;
}
