/*
 * XREFs of ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??0CUser@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z
 *     ?close_reset@?$close_invoke_helper@$00P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?FetchMachineName@CMachine@@AEAAKXZ
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z
 *     ?SetCamCxhOnlyUser@@YAJHPEBG@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateLogonSid
 *     IsCamCleanupDisardedCandidateAccountsPresent
 *     IsMinCredGetLogonTypePresent
 *     IsWinLogonExtPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     UHReportBootGood
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 *     WPP_SF_l
 */

__int64 __fastcall WLGeneric_Authenticating_Execute(struct _StateMachineCallContext *a1)
{
  RTL_SRWLOCK **v2; // rdi
  char *Ptr; // rbx
  struct _CRED_PROV_CREDENTIAL *v4; // r12
  int v5; // r14d
  CUser *v6; // rsi
  _DWORD *v7; // r15
  CMachine *v8; // rcx
  __int64 v9; // rdx
  CloudPCHelpers *v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  unsigned __int16 v13; // cx
  char v14; // al
  int LastLogonInfo; // ebx
  RTL_SRWLOCK *v16; // rbx
  BOOL v17; // ecx
  __int32 LogonType; // ebx
  RTL_SRWLOCK *v19; // rax
  int v20; // r13d
  int v21; // r15d
  int AssignedAccessType; // r14d
  CUser *v23; // rax
  int v24; // eax
  CUser *v25; // rcx
  unsigned __int16 v26; // dx
  int v27; // r12d
  int IsCandidateUser; // eax
  int v29; // ecx
  int v30; // eax
  int v31; // ebx
  DWORD LastError; // eax
  NTSTATUS LogonSessionData; // eax
  int v34; // eax
  __int64 *v35; // rcx
  unsigned __int16 v36; // dx
  CUser *v37; // rcx
  unsigned __int16 v38; // dx
  BYTE *v39; // rbx
  int v40; // r14d
  char *v41; // r14
  RTL_SRWLOCK *v42; // rbx
  int MachineName; // eax
  _WORD *v44; // rdx
  __int64 v45; // r10
  __int64 v46; // r10
  __int64 v47; // r8
  int v48; // ecx
  __int64 v49; // r9
  wchar_t *v50; // rax
  int v51; // ebx
  __int64 v52; // rcx
  wchar_t v53; // r11
  __int64 v54; // r14
  void *v55; // rbx
  void *v56; // rsi
  HANDLE ProcessHeap; // rax
  _FILETIME v58; // rcx
  unsigned __int64 v59; // rdx
  __int64 result; // rax
  bool v61[4]; // [rsp+6Ch] [rbp-19Ch] BYREF
  unsigned int v62; // [rsp+70h] [rbp-198h] BYREF
  BOOL IsAuditingLogFull; // [rsp+74h] [rbp-194h] BYREF
  int v64; // [rsp+78h] [rbp-190h]
  int v65; // [rsp+7Ch] [rbp-18Ch]
  int v66; // [rsp+80h] [rbp-188h]
  LPWSTR StringSid; // [rsp+88h] [rbp-180h] BYREF
  unsigned int v68; // [rsp+90h] [rbp-178h] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-170h] BYREF
  PSID Sid; // [rsp+A0h] [rbp-168h]
  HANDLE Handle; // [rsp+A8h] [rbp-160h] BYREF
  int v72; // [rsp+B0h] [rbp-158h] BYREF
  unsigned int v73; // [rsp+B4h] [rbp-154h] BYREF
  int v74; // [rsp+B8h] [rbp-150h]
  _LUID LogonId; // [rsp+C0h] [rbp-148h] BYREF
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+C8h] [rbp-140h] BYREF
  int v77; // [rsp+D0h] [rbp-138h]
  CUser *v78; // [rsp+D8h] [rbp-130h]
  _FILETIME v79; // [rsp+E0h] [rbp-128h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+E8h] [rbp-120h] BYREF
  _FILETIME v81; // [rsp+F0h] [rbp-118h] BYREF
  wchar_t *v82; // [rsp+F8h] [rbp-110h]
  __int64 v83; // [rsp+100h] [rbp-108h]
  _WORD *v84; // [rsp+108h] [rbp-100h]
  __int64 v85; // [rsp+110h] [rbp-F8h]
  __int64 v86; // [rsp+118h] [rbp-F0h]
  const wchar_t *v87; // [rsp+120h] [rbp-E8h] BYREF
  __int64 v88; // [rsp+128h] [rbp-E0h] BYREF
  GUID v89; // [rsp+130h] [rbp-D8h] BYREF
  struct _QUOTA_LIMITS v90; // [rsp+140h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+170h] [rbp-98h] BYREF
  __int128 v92; // [rsp+180h] [rbp-88h] BYREF
  __int128 v93; // [rsp+190h] [rbp-78h]
  __int128 v94; // [rsp+1A0h] [rbp-68h]
  wchar_t String2[8]; // [rsp+1B0h] [rbp-58h] BYREF
  __int128 v96; // [rsp+1C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start) )
  {
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start, 0, 0LL);
  }
  SystemTimeAsFileTime = 0LL;
  v81 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  LODWORD(v92) = 1;
  Sid = 0LL;
  LogonId = 0LL;
  Handle = 0LL;
  v74 = 0;
  lpMem = 0LL;
  v73 = 0;
  v65 = 1;
  v66 = 1;
  memset(&v90, 0, sizeof(v90));
  ppLogonSessionData = 0LL;
  v2 = (RTL_SRWLOCK **)*((_QWORD *)a1 + 1);
  UserData.Ptr = (ULONGLONG)v2;
  Ptr = (char *)(*v2)[18].Ptr;
  v4 = (struct _CRED_PROV_CREDENTIAL *)(*v2)[14].Ptr;
  v5 = *(_DWORD *)v4 & 8;
  v6 = 0LL;
  v78 = 0LL;
  v72 = 0;
  v62 = 0;
  v7 = (_DWORD *)v2 + 13;
  *((_DWORD *)v2 + 13) = 0;
  *((_DWORD *)v2 + 14) = 0;
  *((_DWORD *)v2 + 15) = 0;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  CMachine::RegQueryDWORD(
    v8,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    v62,
    (BYTE *)&v62);
  if ( v5 )
  {
    v13 = 1013;
  }
  else
  {
    if ( v62 )
    {
      goto LABEL_14;
    }
    v14 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v10, v9, v11, v12);
    v13 = 7140;
    if ( !v14 )
    {
      v13 = 1002;
    }
  }
  WlDisplayStatusByResourceId(v13, 3, 0x10u, 0LL);
LABEL_14:
  if ( Ptr )
  {
    *v7 = *(_DWORD *)Ptr;
    *((_DWORD *)v2 + 14) = *((_DWORD *)Ptr + 1);
    LogonId = (_LUID)*((_QWORD *)Ptr + 1);
    Handle = (HANDLE)*((_QWORD *)Ptr + 2);
    v6 = 0LL;
    *((_QWORD *)Ptr + 2) = 0LL;
    v2[8] = (RTL_SRWLOCK *)*((_QWORD *)Ptr + 3);
    v90 = *(struct _QUOTA_LIMITS *)(Ptr + 32);
    v21 = *((_DWORD *)Ptr + 20);
    Sid = (PSID)*((_QWORD *)Ptr + 11);
    *((_QWORD *)Ptr + 11) = 0LL;
    v20 = 0;
    v65 = 0;
    v66 = 0;
    v73 = *((_DWORD *)Ptr + 25);
    lpMem = (LPVOID)*((_QWORD *)Ptr + 13);
    *((_QWORD *)Ptr + 13) = 0LL;
  }
  else
  {
    Sid = CreateLogonSid();
    if ( !Sid )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
      LastLogonInfo = 14;
      *v7 = -1073283058;
      goto LABEL_174;
    }
    v16 = v2[2];
    v17 = RtlGetActiveConsoleId() == LODWORD(v16[11].Ptr);
    LogonType = 2;
    if ( !v17 )
    {
      LogonType = 10;
    }
    v64 = LogonType;
    if ( !IsWinStationConnectAndLockDesktopPresent() && IsMinCredGetLogonTypePresent() )
    {
      LogonType = MinCredGetLogonType();
      v64 = LogonType;
    }
    v19 = v2[2];
    if ( HIDWORD(v19[18].Ptr) == 3 )
    {
      LogonType = 2;
    }
    v64 = LogonType;
    if ( LODWORD(v19[31].Ptr) || v5 )
    {
      LogonType = 2;
      v64 = 2;
    }
    IsAuditingLogFull = CMachine::IsAuditingLogFull((CMachine *)2);
    GetSystemTimeAsFileTime((LPFILETIME)v2 + 8);
    LastLogonInfo = AuthenticateUser(
                      v2,
                      LogonType,
                      Sid,
                      v4,
                      &LogonId,
                      &Handle,
                      &v90,
                      &lpMem,
                      &v73,
                      (int *)v2 + 13,
                      (int *)v2 + 14,
                      &v72);
    v20 = 2 - (v72 != 0);
    v65 = v20;
    v66 = v20;
    CleanupAutoLogonCredentials(v2, LastLogonInfo, v62 != 0);
    if ( LastLogonInfo )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x39u,
          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
          LastLogonInfo);
      }
      goto LABEL_174;
    }
    v21 = IsAuditingLogFull;
    v6 = 0LL;
  }
  AssignedAccessType = GetAssignedAccessType(Handle);
  if ( (*(_BYTE *)v4 & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    CSession::SetAutoLock((__int64)v2[2], 2, 2);
    HIDWORD(v2[2][47].Ptr) = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Bu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
  }
  v23 = (CUser *)operator new(0x280uLL);
  if ( v23 )
  {
    v6 = CUser::CUser(v23);
  }
  v78 = v6;
  if ( !v6 )
  {
    LastLogonInfo = 14;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    goto LABEL_174;
  }
  v24 = CUser::Initialize(v6, (struct CGlobalStore *)*v2, (struct CSession *)v2[2]);
  LastLogonInfo = v24;
  if ( v24 )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_174;
    }
    v26 = 61;
LABEL_59:
    WPP_SF_l(*((_QWORD *)v25 + 2), v26, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v24);
LABEL_174:
    v27 = 0;
    goto LABEL_175;
  }
  v24 = CUser::InitializeLogonData(
          (__int64)v6,
          Sid,
          *(_QWORD *)&LogonId,
          Handle,
          (__int64)lpMem,
          v20,
          (_DWORD *)v2 + 16,
          &v90);
  LastLogonInfo = v24;
  if ( v24 )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_174;
    }
    v26 = 62;
    goto LABEL_59;
  }
  v27 = 1;
  if ( IsCamCleanupDisardedCandidateAccountsPresent() )
  {
    IsAuditingLogFull = 0;
    IsCandidateUser = CamIsCandidateUser(*((_QWORD *)v6 + 20), (__int64)&IsAuditingLogFull);
    if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
    {
      IsCandidateUser = (unsigned __int16)IsCandidateUser;
    }
    if ( !IsCandidateUser )
    {
      if ( IsAuditingLogFull )
      {
        *((_DWORD *)v6 + 130) = 1;
        if ( !(unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&StringSid);
          if ( StringSid )
          {
            wil::details::close_invoke_helper<1,void * (*)(void *),&void * LocalFree(void *),unsigned short *>::close_reset(StringSid);
          }
          StringSid = 0LL;
          if ( ConvertSidToStringSidW(*((PSID *)v6 + 20), &StringSid) )
          {
            v30 = SetCamCxhOnlyUser(v29, StringSid);
            v31 = v30;
            if ( v30 < 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgs((__int64)"useroobehelper", v30, 0);
            }
            if ( v31 < 0
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Fu,
                (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                v31);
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
                0x40u,
                (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                LastError);
            }
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&StringSid);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    CSession::SetAutoLock((__int64)v2[2], 2, 4);
  }
  LogonSessionData = LsaGetLogonSessionData(&LogonId, &ppLogonSessionData);
  if ( LogonSessionData < 0 )
  {
    v35 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x47u,
        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
        LogonSessionData);
    }
  }
  else if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && IsWinLogonExtPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x42u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v34 = EnableDisableElevationForSessionWorker(LODWORD(v2[2][11].Ptr), 0LL);
    if ( v34 )
    {
      if ( v34 == 5 )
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
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x44u,
            (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
            5);
        }
        goto LABEL_175;
      }
      v35 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x45u,
          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
          v34);
      }
    }
    else
    {
      HIDWORD(v2[2][38].Ptr) = 1;
      v35 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v36 = 67;
LABEL_118:
        WPP_SF_(v35[2], v36, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
    }
  }
  else
  {
    v35 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v36 = 70;
      goto LABEL_118;
    }
  }
  if ( LODWORD((*v2)[25].Ptr)
    && (unsigned int)CMachine::GetMachinePolicy((CMachine *)v2[1], L"SafeModeBlockNonAdmins", 0)
    && !*((_DWORD *)v6 + 38) )
  {
    LastLogonInfo = 5;
    *((_DWORD *)v2 + 15) = 2037;
    v37 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_175;
    }
    v38 = 72;
    goto LABEL_130;
  }
  if ( v21 && !*((_DWORD *)v6 + 38) )
  {
    LastLogonInfo = 5;
    *((_DWORD *)v2 + 15) = 2030;
    v37 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_175;
    }
    v38 = 73;
    goto LABEL_130;
  }
  v39 = (BYTE *)&v2[1][11];
  CMachine::RegQueryDWORD(
    (CMachine *)v35,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DisplayLastLogonInfo",
    0,
    v39);
  v40 = *(_DWORD *)v39;
  if ( *(_DWORD *)v39 )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo((_LUID *)v6);
    if ( LastLogonInfo )
    {
      if ( v40 == 1 )
      {
        *((_DWORD *)v2 + 15) = 2031;
        v37 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_175;
        }
        v38 = 74;
LABEL_130:
        WPP_SF_(*((_QWORD *)v37 + 2), v38, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
LABEL_175:
        v54 = 0LL;
        goto LABEL_176;
      }
    }
  }
  wil::srwlock::lock_shared(*v2 + 8, (RTL_SRWLOCK **)&StringSid);
  v41 = (char *)(*v2)[41].Ptr;
  if ( v41 )
  {
    *(_OWORD *)String2 = 0LL;
    v96 = 0LL;
    v42 = v2[1];
    MachineName = 0;
    if ( !v42[8].Ptr )
    {
      MachineName = CMachine::FetchMachineName((CMachine *)v2[1]);
    }
    if ( !MachineName )
    {
      v44 = v42[8].Ptr;
      v45 = -1LL;
      do
      {
        ++v45;
      }
      while ( v44[v45] );
      v46 = (unsigned int)(v45 + 1);
      if ( (unsigned int)v46 <= 0x10 )
      {
        v47 = (unsigned int)v46;
        v48 = 0;
        v49 = 2147483646LL;
        if ( (unsigned __int64)(v46 - 1) > 0x7FFFFFFE )
        {
          v48 = -2147024809;
        }
        v77 = v48;
        if ( v48 < 0 )
        {
          if ( (_DWORD)v46 )
          {
            String2[0] = 0;
          }
        }
        else
        {
          v86 = 2147483646LL;
          v84 = v44;
          v85 = (unsigned int)v46;
          v50 = String2;
          v82 = String2;
          v51 = 0;
          v52 = 0LL;
          v83 = 0LL;
          while ( v47 )
          {
            if ( !v49 )
            {
              goto LABEL_162;
            }
            v53 = *v44;
            if ( !*v44 )
            {
              goto LABEL_162;
            }
            v84 = ++v44;
            *v50++ = v53;
            v82 = v50;
            v85 = --v47;
            v86 = --v49;
            v83 = ++v52;
          }
          v82 = --v50;
          v83 = v52 - 1;
          v51 = -2147024774;
LABEL_162:
          *v50 = 0;
          v77 = v51;
        }
      }
    }
    WLGetTSActivityId(&v89);
    if ( (unsigned int)dword_1400DE788 > 5
      && (qword_1400DE798 & 0x200000000000LL) != 0
      && (qword_1400DE7A0 & 0x200000000000LL) == qword_1400DE7A0 )
    {
      v87 = (const wchar_t *)*((_QWORD *)v6 + 13);
      v61[0] = _wcsicmp(v87, String2) != 0;
      v68 = (unsigned int)v2[2][11].Ptr;
      v88 = 0x1000000LL;
      v79 = (_FILETIME)&v89;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
        v68,
        byte_1400C5504,
        (const GUID *)(v41 + 8),
        &v89,
        (__int64 *)&v79,
        (__int64)&v88,
        (__int64)&v68,
        (__int64)v61,
        (const BYTE **)&v87);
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
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&StringSid);
  v54 = 32LL;
  v74 = 32;
  UHReportBootGood();
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Bu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v55 = (void *)*((_QWORD *)v6 + 17);
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  hToken = v55;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  v2[4] = (RTL_SRWLOCK *)v6;
  v6 = 0LL;
  v78 = 0LL;
  LastLogonInfo = 0;
LABEL_176:
  CGlobalStore::FreeInternalSwitchUserLogonInfo(&(*v2)->Ptr, &(*v2)[18].Ptr);
  if ( Sid )
  {
    RtlFreeSid(Sid);
  }
  if ( ppLogonSessionData )
  {
    LsaFreeReturnBuffer(ppLogonSessionData);
  }
  if ( (_DWORD)v54 != 32 )
  {
    CGlobalStore::FreeCredentials((CGlobalStore *)*v2);
  }
  if ( LastLogonInfo )
  {
    if ( v6 )
    {
      (**(void (__fastcall ***)(CUser *, __int64))v6)(v6, 1LL);
    }
    if ( !v27 )
    {
      if ( Handle )
      {
        NtClose(Handle);
      }
      v56 = lpMem;
      if ( lpMem )
      {
        if ( v65 )
        {
          if ( v65 == 1 )
          {
            if ( LsaFreeReturnBuffer(lpMem) < 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgs();
            }
          }
          else if ( v65 == 2 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v56);
          }
        }
        else
        {
          UHHeapFree(&lpMem);
        }
      }
    }
  }
  v68 = LastLogonInfo;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop) )
  {
    UserData.Ptr = (ULONGLONG)&v68;
    *(_QWORD *)&UserData.Size = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop, 1u, &UserData);
  }
  v58 = v81;
  if ( !*(_QWORD *)&v81 )
  {
    GetSystemTimeAsFileTime(&v81);
    v58 = v81;
  }
  DWORD2(v93) = LastLogonInfo;
  LODWORD(v93) = 1;
  if ( !*(_QWORD *)&v58 )
  {
    GetSystemTimeAsFileTime(&v79);
    v58 = v79;
  }
  v59 = (*(_QWORD *)&v58 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  if ( v59 > 0x7FFFFFFF )
  {
    LODWORD(v59) = 0x7FFFFFFF;
  }
  DWORD2(v94) = v59;
  LODWORD(v94) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, (__int64)&v92);
  *((_DWORD *)v2 + 12) = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v54 = 1LL;
  }
  result = 13LL;
  if ( qword_1400E41D8 )
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400E41D8,
             v54,
             *(_QWORD *)(*(_QWORD *)(qword_1400E41D8 + 32) + 8 * v54),
             0LL);
  }
  return result;
}
