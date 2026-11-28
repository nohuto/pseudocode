/*
 * XREFs of ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BD40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x140005E60 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400099AC (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14000A618 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     CreateLogonSid @ 0x14000A75C (CreateLogonSid.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14000ACE0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140013604 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014FC0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140016944 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140019C00 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14002AF70 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     UHReportBootGood @ 0x14002D9D4 (UHReportBootGood.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14002DBBC (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 *     ??0CUser@@QEAA@XZ @ 0x14002E6AC (--0CUser@@QEAA@XZ.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14002E88C (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x140039C1C (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14003A988 (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14003B260 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ??2@YAPEAX_K@Z @ 0x14003BD08 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14003D52C (IsWinLogonExtPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003E494 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14003EB00 (IsMinCredGetLogonTypePresent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003F238 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x14003F244 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003F840 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@@Z @ 0x14006B79C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapS.c)
 *     ?SetCamCxhOnlyUser@@YAJHPEBG@Z @ 0x140075020 (-SetCamCxhOnlyUser@@YAJHPEBG@Z.c)
 *     ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x1400791C8 (-close_reset@-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14007FB6C (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140085870 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Authenticating_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // r13d
  struct _WLSM_GLOBAL_CONTEXT *v3; // r14
  __int64 v4; // rbx
  struct _CRED_PROV_CREDENTIAL *v5; // rsi
  int v6; // edi
  int *v7; // r15
  int *v8; // r12
  CMachine *v9; // rcx
  unsigned __int16 v10; // cx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  enum _SECURITY_LOGON_TYPE LogonType; // ebx
  CMachine *v15; // rcx
  _FILETIME *v16; // r14
  void *v17; // rdi
  struct CGlobalStore **v18; // r12
  unsigned int v19; // eax
  unsigned int LastLogonInfo; // ebx
  int v21; // r15d
  enum _SECURITY_LOGON_TYPE v22; // r15d
  int AssignedAccessType; // edi
  CUser *v24; // rax
  CUser *v25; // rsi
  unsigned int v26; // eax
  int v27; // r12d
  int IsCandidateUser; // eax
  NTSTATUS LogonSessionData; // eax
  __int64 v30; // rcx
  CUser *v31; // rcx
  __int64 v32; // rdx
  BYTE *v33; // rbx
  int v34; // edi
  __int64 v35; // rbx
  unsigned int MachineName; // eax
  _WORD *v37; // rax
  __int64 v38; // r11
  __int64 v39; // r11
  __int64 v40; // rdx
  int v41; // r9d
  __int64 v42; // r8
  wchar_t *v43; // rcx
  int v44; // ebx
  __int64 v45; // r10
  wchar_t v46; // r9
  void *v47; // rbx
  CUser *v48; // rcx
  __int64 v49; // rdx
  int v50; // ecx
  int v51; // eax
  int v52; // ebx
  DWORD LastError; // eax
  unsigned int v54; // eax
  CUser *v55; // rcx
  __int64 v56; // rdx
  _FILETIME v57; // rcx
  int v58; // eax
  void *v60; // rdi
  int v61; // r15d
  HANDLE ProcessHeap; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  int *v65; // [rsp+50h] [rbp-1A8h]
  int v66; // [rsp+60h] [rbp-198h]
  PSID Sid; // [rsp+68h] [rbp-190h]
  enum _SECURITY_LOGON_TYPE v68[2]; // [rsp+78h] [rbp-180h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v69; // [rsp+80h] [rbp-178h]
  unsigned int v70; // [rsp+88h] [rbp-170h] BYREF
  __int64 v71; // [rsp+90h] [rbp-168h] BYREF
  int v72; // [rsp+98h] [rbp-160h]
  int v73; // [rsp+9Ch] [rbp-15Ch]
  LPVOID lpMem; // [rsp+A0h] [rbp-158h] BYREF
  LPWSTR StringSid; // [rsp+A8h] [rbp-150h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-148h] BYREF
  int v77; // [rsp+B8h] [rbp-140h] BYREF
  unsigned int v78; // [rsp+BCh] [rbp-13Ch] BYREF
  int v79; // [rsp+C0h] [rbp-138h]
  _LUID LogonId; // [rsp+C8h] [rbp-130h] BYREF
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+D0h] [rbp-128h] BYREF
  int v82; // [rsp+D8h] [rbp-120h]
  int v83; // [rsp+DCh] [rbp-11Ch]
  CUser *v84; // [rsp+E0h] [rbp-118h]
  _FILETIME SystemTimeAsFileTime; // [rsp+E8h] [rbp-110h] BYREF
  _FILETIME v86; // [rsp+F0h] [rbp-108h] BYREF
  __int64 v87; // [rsp+F8h] [rbp-100h] BYREF
  wchar_t *v88; // [rsp+100h] [rbp-F8h]
  __int64 v89; // [rsp+108h] [rbp-F0h]
  _WORD *v90; // [rsp+110h] [rbp-E8h]
  __int64 v91; // [rsp+118h] [rbp-E0h]
  __int64 v92; // [rsp+120h] [rbp-D8h]
  __int64 v93; // [rsp+128h] [rbp-D0h] BYREF
  struct _QUOTA_LIMITS v94; // [rsp+130h] [rbp-C8h] BYREF
  _FILETIME v95; // [rsp+160h] [rbp-98h] BYREF
  __int64 v96; // [rsp+168h] [rbp-90h]
  __int128 v97; // [rsp+170h] [rbp-88h] BYREF
  __int128 v98; // [rsp+180h] [rbp-78h]
  __int128 v99; // [rsp+190h] [rbp-68h]
  wchar_t String2[8]; // [rsp+1A0h] [rbp-58h] BYREF
  __int128 v101; // [rsp+1B0h] [rbp-48h]

  WLEventWrite(&WLEvt_AuthenticateUser_Start);
  SystemTimeAsFileTime = 0LL;
  v86 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v97 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  LODWORD(v97) = 1;
  LogonId = 0LL;
  Handle = 0LL;
  v2 = 0;
  v79 = 0;
  v68[1] = Interactive;
  lpMem = 0LL;
  v78 = 0;
  v66 = 1;
  v73 = 1;
  memset(&v94, 0, sizeof(v94));
  ppLogonSessionData = 0LL;
  v3 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v69 = v3;
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 144LL);
  v5 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v3 + 112LL);
  v6 = *(_DWORD *)v5 & 8;
  v71 = 0LL;
  v84 = 0LL;
  v77 = 0;
  v70 = 0;
  v7 = (int *)((char *)v3 + 52);
  *((_DWORD *)v3 + 13) = 0;
  v8 = (int *)((char *)v3 + 56);
  *((_DWORD *)v3 + 14) = 0;
  *((_DWORD *)v3 + 15) = 0;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  CMachine::RegQueryDWORD(
    v9,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    v70,
    (BYTE *)&v70);
  if ( v6 )
  {
    v10 = 1013;
  }
  else
  {
    if ( v70 )
      goto LABEL_9;
    v10 = 1002;
  }
  WlDisplayStatusByResourceId(v10, 3u, 0x10u, 0LL);
LABEL_9:
  if ( v4 )
  {
    *v7 = *(_DWORD *)v4;
    *v8 = *(_DWORD *)(v4 + 4);
    LogonId = *(_LUID *)(v4 + 8);
    Handle = *(HANDLE *)(v4 + 16);
    *(_QWORD *)(v4 + 16) = 0LL;
    v16 = (_FILETIME *)((char *)v3 + 64);
    *v16 = *(_FILETIME *)(v4 + 24);
    v94 = *(struct _QUOTA_LIMITS *)(v4 + 32);
    v22 = *(_DWORD *)(v4 + 80);
    Sid = *(PSID *)(v4 + 88);
    *(_QWORD *)(v4 + 88) = 0LL;
    v66 = 0;
    v73 = 0;
    v78 = *(_DWORD *)(v4 + 100);
    lpMem = *(LPVOID *)(v4 + 104);
    *(_QWORD *)(v4 + 104) = 0LL;
    v18 = (struct CGlobalStore **)v69;
LABEL_22:
    AssignedAccessType = GetAssignedAccessType(Handle);
    if ( (*(_BYTE *)v5 & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
      }
      CSession::SetAutoLock(v18[2], 2LL, 2LL);
      *((_DWORD *)v18[2] + 93) = 1;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
      }
    }
    v24 = (CUser *)operator new(0x280uLL);
    if ( v24 )
      v25 = CUser::CUser(v24);
    else
      v25 = 0LL;
    v84 = v25;
    if ( v25 )
    {
      v26 = CUser::Initialize(v25, *v18, v18[2]);
      LastLogonInfo = v26;
      if ( !v26 )
      {
        v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))CUser::InitializeLogonData)(
                v25,
                Sid,
                LogonId,
                Handle,
                lpMem,
                v66,
                v16,
                &v94);
        LastLogonInfo = v26;
        if ( !v26 )
        {
          v27 = 1;
          if ( (unsigned __int8)IsCamCleanupDisardedCandidateAccountsPresent() )
          {
            v68[1] = UndefinedLogonType;
            IsCandidateUser = CamIsCandidateUser(*((_QWORD *)v25 + 20), &v68[1]);
            if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
              IsCandidateUser = (unsigned __int16)IsCandidateUser;
            if ( !IsCandidateUser )
            {
              if ( v68[1] )
              {
                *((_DWORD *)v25 + 130) = 1;
                if ( !(unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
                {
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&StringSid);
                  if ( StringSid )
                    wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(StringSid);
                  StringSid = 0LL;
                  if ( ConvertSidToStringSidW(*((PSID *)v25 + 20), &StringSid) )
                  {
                    v51 = SetCamCxhOnlyUser(v50, (const unsigned __int16 *)StringSid);
                    v52 = v51;
                    if ( v51 < 0 )
                      MicrosoftTelemetryAssertTriggeredArgs("useroobehelper", (unsigned int)v51, 0LL);
                    if ( v52 < 0
                      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_d(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        48LL,
                        &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                        (unsigned int)v52);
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
                        49LL,
                        &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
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
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
            }
            v3 = v69;
            CSession::SetAutoLock(*((_QWORD *)v69 + 2), 2LL, 4LL);
          }
          else
          {
            v3 = v69;
          }
          LogonSessionData = LsaGetLogonSessionData(&LogonId, &ppLogonSessionData);
          if ( LogonSessionData < 0 )
          {
            v31 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                56LL,
                &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                (unsigned int)LogonSessionData);
            }
            goto LABEL_42;
          }
          if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && (unsigned __int8)IsWinLogonExtPresent(v30) )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
            }
            v54 = EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v3 + 2) + 88LL), 0LL);
            if ( v54 )
            {
              if ( v54 == 5 )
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
                    53LL,
                    &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                    5LL);
                }
                goto LABEL_70;
              }
              v31 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  54LL,
                  &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                  v54);
              }
              goto LABEL_42;
            }
            *(_DWORD *)(*((_QWORD *)v3 + 2) + 308LL) = 1;
            v31 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
            {
LABEL_42:
              if ( *(_DWORD *)(*(_QWORD *)v3 + 200LL)
                && (unsigned int)CMachine::GetMachinePolicy(
                                   *((CMachine **)v3 + 1),
                                   (const WCHAR *)L"SafeModeBlockNonAdmins",
                                   0)
                && !*((_DWORD *)v25 + 38) )
              {
                LastLogonInfo = 5;
                *((_DWORD *)v3 + 15) = 2037;
                v55 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_70;
                }
                v56 = 57LL;
                goto LABEL_163;
              }
              if ( v22 && !*((_DWORD *)v25 + 38) )
              {
                LastLogonInfo = 5;
                *((_DWORD *)v3 + 15) = 2030;
                v55 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_70;
                }
                v56 = 58LL;
                goto LABEL_163;
              }
              v33 = (BYTE *)(*((_QWORD *)v3 + 1) + 88LL);
              CMachine::RegQueryDWORD(
                v31,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                (const WCHAR *)L"DisplayLastLogonInfo",
                0,
                v33);
              v34 = *(_DWORD *)v33;
              if ( !*(_DWORD *)v33 || (LastLogonInfo = CUser::RetrieveLastLogonInfo(v25)) == 0 || v34 != 1 )
              {
                wil::srwlock::lock_shared(*(_QWORD *)v3 + 64LL, &StringSid);
                v87 = 0LL;
                if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v3, &v87) >= 0 && v87 )
                {
                  *(_OWORD *)String2 = 0LL;
                  v101 = 0LL;
                  v82 = 16;
                  v35 = *((_QWORD *)v3 + 1);
                  MachineName = 0;
                  if ( !*(_QWORD *)(v35 + 64) )
                    MachineName = CMachine::FetchMachineName(*((CMachine **)v3 + 1));
                  if ( !MachineName )
                  {
                    v37 = *(_WORD **)(v35 + 64);
                    v38 = -1LL;
                    do
                      ++v38;
                    while ( v37[v38] );
                    v39 = (unsigned int)(v38 + 1);
                    if ( (unsigned int)v39 <= 0x10 )
                    {
                      v40 = (unsigned int)v39;
                      v41 = 0;
                      v42 = 2147483646LL;
                      if ( (unsigned __int64)(v39 - 1) > 0x7FFFFFFE )
                        v41 = -2147024809;
                      v83 = v41;
                      if ( v41 < 0 )
                      {
                        if ( (_DWORD)v39 )
                          String2[0] = 0;
                      }
                      else
                      {
                        v92 = 2147483646LL;
                        v90 = v37;
                        v91 = (unsigned int)v39;
                        v43 = String2;
                        v88 = String2;
                        v44 = 0;
                        v45 = 0LL;
                        v89 = 0LL;
                        while ( v40 )
                        {
                          if ( !v42 )
                            goto LABEL_61;
                          v46 = *v37;
                          if ( !*v37 )
                            goto LABEL_61;
                          v90 = ++v37;
                          *v43++ = v46;
                          v88 = v43;
                          v91 = --v40;
                          v92 = --v42;
                          v89 = ++v45;
                        }
                        v88 = --v43;
                        v89 = v45 - 1;
                        v44 = -2147024774;
LABEL_61:
                        *v43 = 0;
                        v83 = v44;
                      }
                    }
                    v82 = v39;
                  }
                  if ( (unsigned int)dword_1400C6190 > 5
                    && (qword_1400C61A0 & 0x200000000000LL) != 0
                    && (qword_1400C61A8 & 0x200000000000LL) == qword_1400C61A8 )
                  {
                    v93 = *((_QWORD *)v25 + 13);
                    LOBYTE(v68[0]) = _wcsicmp((const wchar_t *)v93, String2) != 0;
                    LODWORD(v71) = *(_DWORD *)(*((_QWORD *)v3 + 2) + 88LL);
                    v95 = (_FILETIME)0x1000000LL;
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
                      (int)&dword_1400C6190,
                      (int)&dword_1400AD834,
                      (__int64)&v95,
                      (__int64)&v71,
                      (__int64)v68,
                      (__int64)&v93);
                  }
                }
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&StringSid);
                v2 = 32;
                v79 = 32;
                UHReportBootGood();
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
                }
                v47 = (void *)*((_QWORD *)v25 + 17);
                RtlEnterCriticalSection(&g_LogoffThreadCritSec);
                hToken = v47;
                RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
                *((_QWORD *)v3 + 4) = v25;
                v25 = 0LL;
                v84 = 0LL;
                LastLogonInfo = 0;
                goto LABEL_70;
              }
              *((_DWORD *)v3 + 15) = 2031;
              v55 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v56 = 59LL;
LABEL_163:
                WPP_SF_(*((_QWORD *)v55 + 2), v56, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
              }
LABEL_70:
              v21 = v66;
              v17 = Sid;
              goto LABEL_180;
            }
            v32 = 52LL;
          }
          else
          {
            v31 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
            {
              goto LABEL_42;
            }
            v32 = 55LL;
          }
          WPP_SF_(*((_QWORD *)v31 + 2), v32, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
          goto LABEL_42;
        }
        v48 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_109;
        }
        v49 = 47LL;
LABEL_105:
        WPP_SF_l(*((_QWORD *)v48 + 2), v49, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v26);
        v3 = v69;
        v27 = 0;
        goto LABEL_70;
      }
      v48 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v49 = 46LL;
        goto LABEL_105;
      }
    }
    else
    {
      LastLogonInfo = 14;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
        v3 = v69;
        v27 = 0;
        goto LABEL_70;
      }
    }
LABEL_109:
    v17 = Sid;
    v21 = v66;
    goto LABEL_110;
  }
  Sid = CreateLogonSid();
  if ( !Sid )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
    LastLogonInfo = 14;
    *v7 = -1073283058;
    v25 = (CUser *)v71;
    v27 = 0;
    goto LABEL_70;
  }
  v11 = *((_QWORD *)v3 + 2);
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v11 + 88) )
  {
    LogonType = v68[1];
  }
  else
  {
    LogonType = RemoteInteractive;
    v72 = 10;
  }
  if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v13, v12)
    && (unsigned __int8)IsMinCredGetLogonTypePresent() )
  {
    LogonType = (unsigned int)MinCredGetLogonType();
    v72 = LogonType;
  }
  v15 = (CMachine *)*((_QWORD *)v3 + 2);
  if ( *((_DWORD *)v15 + 37) == 3 )
  {
    LogonType = Interactive;
    v72 = 2;
  }
  if ( *((_DWORD *)v15 + 62) || v6 )
  {
    LogonType = Interactive;
    v72 = 2;
  }
  v68[1] = CMachine::IsAuditingLogFull(v15);
  v16 = (_FILETIME *)((char *)v3 + 64);
  GetSystemTimeAsFileTime(v16);
  v65 = v8;
  v17 = Sid;
  v18 = (struct CGlobalStore **)v69;
  v19 = AuthenticateUser(v69, LogonType, Sid, v5, &LogonId, &Handle, &v94, &lpMem, &v78, v7, v65, &v77);
  LastLogonInfo = v19;
  if ( v77 )
    v21 = 1;
  else
    v21 = 2;
  v66 = v21;
  v73 = v21;
  CleanupAutoLogonCredentials(v69, v19, v70 != 0);
  if ( !LastLogonInfo )
  {
    v22 = v68[1];
    goto LABEL_22;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, LastLogonInfo);
    v3 = v69;
    v25 = (CUser *)v71;
    v27 = 0;
    goto LABEL_180;
  }
  v25 = (CUser *)v71;
LABEL_110:
  v3 = v69;
  v27 = 0;
LABEL_180:
  CGlobalStore::FreeInternalSwitchUserLogonInfo(
    *(CGlobalStore **)v3,
    (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)(*(_QWORD *)v3 + 144LL));
  if ( v17 )
    RtlFreeSid(v17);
  if ( ppLogonSessionData )
    LsaFreeReturnBuffer(ppLogonSessionData);
  if ( v2 != 32 )
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v3);
  if ( LastLogonInfo )
  {
    if ( v25 )
      (**(void (__fastcall ***)(CUser *, __int64))v25)(v25, 1LL);
    if ( !v27 )
    {
      if ( Handle )
        NtClose(Handle);
      v60 = lpMem;
      if ( lpMem )
      {
        if ( v21 )
        {
          v61 = v21 - 1;
          if ( v61 )
          {
            if ( v61 == 1 )
            {
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v60);
            }
          }
          else if ( LsaFreeReturnBuffer(lpMem) < 0 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgs(v64, v63);
          }
        }
        else
        {
          UHHeapFree(&lpMem);
        }
      }
    }
  }
  LODWORD(v71) = LastLogonInfo;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop) )
  {
    v95 = (_FILETIME)&v71;
    v96 = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v95);
  }
  v57 = v86;
  if ( !*(_QWORD *)&v86 )
  {
    GetSystemTimeAsFileTime(&v86);
    v57 = v86;
  }
  DWORD2(v98) = LastLogonInfo;
  LODWORD(v98) = 1;
  if ( !*(_QWORD *)&v57 )
  {
    GetSystemTimeAsFileTime(&v95);
    v57 = v95;
  }
  v58 = 0x7FFFFFFF;
  if ( (*(_QWORD *)&v57 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL <= 0x7FFFFFFF )
    v58 = (*(_QWORD *)&v57 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  DWORD2(v99) = v58;
  LODWORD(v99) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, &v97);
  *((_DWORD *)v3 + 12) = LastLogonInfo;
  if ( LastLogonInfo )
    v2 = 1;
  return WlStateMachineSetSignal(v2, 0LL);
}
