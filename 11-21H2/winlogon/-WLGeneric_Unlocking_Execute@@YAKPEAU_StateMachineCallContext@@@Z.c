/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400018A0
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140001570 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140001720 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140001850 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400029D0 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x140003254 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x140005E60 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x1400078E0 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x14000A3FC (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14000A618 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     CreateLogonSid @ 0x14000A75C (CreateLogonSid.c)
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x14000A870 (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A904 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x14000AAB0 (-Stop@Timer@@QEAA_KXZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WPP_SF_s @ 0x140014234 (WPP_SF_s_ea_140014234.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014FC0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140016944 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140019C00 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14002AF70 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14002DBBC (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 *     ??0CUser@@QEAA@XZ @ 0x14002E6AC (--0CUser@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031FFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x14003BD08 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14003E600 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003F238 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x14003F244 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140067654 (-SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ??$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14006B170 (--$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@@Z @ 0x14006B79C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapS.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x14006BAFC (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14006C1A4 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140079614 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14007FB6C (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140085870 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

unsigned int __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r12d
  struct _FILETIME *v2; // rdi
  struct _CRED_PROV_CREDENTIAL *v3; // r13
  enum _SECURITY_LOGON_TYPE v4; // ebx
  int IsLogonFromUnlockEnabled; // r14d
  CMachine *v6; // rcx
  void *LogonSid; // r14
  unsigned int LastLogonInfo; // ebx
  int v9; // r14d
  int v10; // r13d
  struct _FILETIME v11; // rcx
  unsigned int v12; // eax
  int v13; // ebx
  NTSTATUS v14; // eax
  BOOL v15; // r14d
  CUser *v16; // rcx
  const char *v17; // r9
  CUser *v18; // rcx
  CUser *v19; // rax
  int v20; // r9d
  CUser *v21; // r13
  CUser *v22; // rcx
  __int64 v23; // rdx
  int v24; // r13d
  __int64 *v25; // rsi
  struct _FILETIME v26; // rbx
  int v27; // eax
  unsigned int v28; // ebx
  struct _FILETIME v29; // rcx
  CUser *v30; // rcx
  _LUID *v31; // rbx
  NTSTATUS v32; // eax
  unsigned int updated; // eax
  int LastLogonInfoPolicy; // r14d
  int v35; // r14d
  int v36; // r14d
  BOOL ReturnLength; // [rsp+20h] [rbp-2F8h]
  int v39; // [rsp+60h] [rbp-2B8h]
  __int64 *v40; // [rsp+68h] [rbp-2B0h]
  __int64 v41; // [rsp+70h] [rbp-2A8h] BYREF
  bool v42; // [rsp+78h] [rbp-2A0h] BYREF
  BOOL v43; // [rsp+7Ch] [rbp-29Ch]
  int v44; // [rsp+80h] [rbp-298h]
  HANDLE TokenHandle; // [rsp+88h] [rbp-290h] BYREF
  unsigned int v46[2]; // [rsp+90h] [rbp-288h] BYREF
  _LUID SourceLuid; // [rsp+98h] [rbp-280h] BYREF
  int AssignedAccessType; // [rsp+A0h] [rbp-278h]
  int v49; // [rsp+A4h] [rbp-274h]
  PVOID Buffer; // [rsp+A8h] [rbp-270h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-268h] BYREF
  int v52; // [rsp+B8h] [rbp-260h] BYREF
  unsigned int v53; // [rsp+BCh] [rbp-25Ch] BYREF
  unsigned int v54; // [rsp+C0h] [rbp-258h] BYREF
  PSID Sid; // [rsp+C8h] [rbp-250h]
  int v56; // [rsp+D0h] [rbp-248h]
  unsigned int v57; // [rsp+D4h] [rbp-244h] BYREF
  _FILETIME v58[2]; // [rsp+D8h] [rbp-240h] BYREF
  int v59; // [rsp+E8h] [rbp-230h]
  int v60; // [rsp+ECh] [rbp-22Ch]
  ULONG v61; // [rsp+F0h] [rbp-228h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-220h] BYREF
  __int64 v63; // [rsp+100h] [rbp-218h] BYREF
  CUser *v64; // [rsp+108h] [rbp-210h]
  BOOL v65; // [rsp+110h] [rbp-208h]
  __int128 v66; // [rsp+120h] [rbp-1F8h] BYREF
  __int128 v67; // [rsp+130h] [rbp-1E8h]
  __int128 v68; // [rsp+170h] [rbp-1A8h]
  __int128 v69; // [rsp+180h] [rbp-198h]
  _OWORD v70[2]; // [rsp+190h] [rbp-188h] BYREF
  struct _QUOTA_LIMITS v71; // [rsp+1B0h] [rbp-168h]
  __int128 v72; // [rsp+1E0h] [rbp-138h]
  __int128 v73; // [rsp+1F0h] [rbp-128h]
  struct _QUOTA_LIMITS v74; // [rsp+200h] [rbp-118h] BYREF
  __int128 v75; // [rsp+230h] [rbp-E8h] BYREF
  __int128 v76; // [rsp+240h] [rbp-D8h]
  __int128 v77; // [rsp+250h] [rbp-C8h]
  wchar_t String2[8]; // [rsp+260h] [rbp-B8h] BYREF
  __int128 v79; // [rsp+270h] [rbp-A8h]
  void *TokenInformation; // [rsp+280h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v1 = 0;
  LODWORD(v41) = 0;
  v2 = (struct _FILETIME *)*((_QWORD *)a1 + 1);
  v3 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v2 + 112LL);
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v54 = 0;
  v46[1] = 0;
  memset(&v74, 0, sizeof(v74));
  v43 = 0;
  v46[0] = 0;
  v4 = Unlock;
  v58[0] = 0LL;
  v58[1] = 0LL;
  GetSystemTimeAsFileTime(v58);
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v49 = 1;
  v52 = 0;
  if ( (*(_BYTE *)v3 & 4) != 0 || *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) )
    IsLogonFromUnlockEnabled = 1;
  else
    IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)1, v2);
  v44 = IsLogonFromUnlockEnabled;
  v39 = 0;
  v40 = 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
  DWORD2(v75) = 1;
  LODWORD(v75) = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  WlDisplayStatusByResourceId(1005LL, 2LL, 16LL);
  v2[7].dwHighDateTime = 0;
  if ( IsLogonFromUnlockEnabled )
  {
    LogonSid = (void *)CreateLogonSid();
    Sid = LogonSid;
    if ( !LogonSid )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      }
      LastLogonInfo = 14;
      goto LABEL_16;
    }
    v4 = Interactive;
    v46[1] = CMachine::IsAuditingLogFull(v6);
  }
  else
  {
    v11 = v2[4];
    LogonSid = *(void **)(*(_QWORD *)&v11 + 120LL);
    Sid = LogonSid;
    SourceLuid = *(_LUID *)(*(_QWORD *)&v11 + 128LL);
  }
  v12 = AuthenticateUser(
          (struct _WLSM_GLOBAL_CONTEXT *)v2,
          v4,
          LogonSid,
          v3,
          &SourceLuid,
          &TokenHandle,
          &v74,
          &Buffer,
          &v54,
          (int *)&v2[6].dwHighDateTime,
          (int *)&v2[7],
          &v52);
  LastLogonInfo = v12;
  if ( v12 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v12);
    }
    goto LABEL_16;
  }
  v13 = 2 - (v52 != 0);
  v49 = v13;
  v60 = v13;
  AssignedAccessType = GetAssignedAccessType(TokenHandle);
  v14 = NtQueryInformationToken(TokenHandle, TokenUser, &TokenInformation, 0x54u, &v61);
  if ( v14 < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        86LL,
        &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids,
        (unsigned int)v14);
      v16 = WPP_GLOBAL_Control;
    }
    v15 = v43;
  }
  else
  {
    v15 = RtlEqualSid(TokenInformation, *(PSID *)(*(_QWORD *)&v2[4] + 160LL)) != 0;
    v43 = v15;
    v65 = v15;
    v16 = WPP_GLOBAL_Control;
  }
  if ( v16 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v16 + 7) & 0x4000) != 0 && *((_BYTE *)v16 + 25) >= 4u )
  {
    v17 = "same";
    if ( !v15 )
      v17 = "different";
    WPP_SF_s(*((_QWORD *)v16 + 2), 87LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v17);
  }
  if ( v15 )
    goto LABEL_132;
  if ( !v44 )
  {
    LastLogonInfo = 5;
    v2[7].dwHighDateTime = 1400;
LABEL_16:
    v9 = v41;
LABEL_17:
    v10 = 0;
LABEL_174:
    v25 = v40;
    goto LABEL_175;
  }
  if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
  {
    v51 = 0LL;
    v53 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, TokenInformation, &v51, &v53) )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
        v18 = WPP_GLOBAL_Control;
      }
      v46[0] = 1;
      if ( (*(_BYTE *)v3 & 4) != 0 )
      {
        if ( v18 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v18 + 7) & 0x1000) != 0 && *((_BYTE *)v18 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v18 + 2), 89LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
        CSession::SetAutoLock(*(_QWORD *)&v2[2], 1LL, 3LL);
        *(_DWORD *)(*(_QWORD *)&v2[2] + 372LL) = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
        }
      }
      *(_DWORD *)(*(_QWORD *)&v2[2] + 288LL) = *(_DWORD *)(v51 + 4);
      WinStationFreeUserSessionInfo(v51, v53);
      v51 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 91LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    }
  }
  if ( !v46[0] )
  {
    if ( (*(_BYTE *)v3 & 4) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)&v2[2] + 372LL) = 1;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      }
    }
    if ( !(unsigned int)AttemptSequentialLogon((struct _WLSM_GLOBAL_CONTEXT *)v2, TokenInformation) )
    {
      v26 = *v2;
      ReturnLength = CSession::IsBoundToConsole(*(CSession **)&v2[2]) == 0;
      v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity)(
              v26,
              *(unsigned int *)(*(_QWORD *)&v2[2] + 88LL),
              4LL);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8A7,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)v27,
          ReturnLength);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)&v2[2] + 368LL) = 1;
      LastLogonInfo = 5;
      v9 = v41;
      v10 = 0;
      goto LABEL_174;
    }
    if ( !AttemptAADConnect(
            (struct _WLSM_GLOBAL_CONTEXT *)v2,
            TokenHandle,
            AssignedAccessType == 2,
            SourceLuid,
            TokenInformation) )
    {
      memset_0(&v66, 0, 0x70uLL);
      *(struct _FILETIME *)&v66 = *(struct _FILETIME *)((char *)v2 + 52);
      *((_LUID *)&v66 + 1) = SourceLuid;
      *(_QWORD *)&v67 = TokenHandle;
      TokenHandle = 0LL;
      *((struct _FILETIME *)&v67 + 1) = v2[8];
      LODWORD(v68) = v46[1];
      *((_QWORD *)&v68 + 1) = Sid;
      Sid = 0LL;
      *(_QWORD *)&v69 = __PAIR64__(v54, v13);
      *((_QWORD *)&v69 + 1) = Buffer;
      Buffer = 0LL;
      v70[0] = v66;
      v70[1] = v67;
      v71 = v74;
      v72 = v68;
      v73 = v69;
      LastLogonInfo = ((__int64 (__fastcall *)(_QWORD, _QWORD))CGlobalStore::SetPreSwitchUserLogonInfo)(*v2, v70);
      if ( !LastLogonInfo )
      {
        v1 = 33;
        v56 = 33;
        v9 = 2;
        goto LABEL_17;
      }
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v23 = 99LL;
        goto LABEL_76;
      }
      goto LABEL_171;
    }
    v39 = 1;
    v59 = 1;
    if ( (unsigned __int8)IsWinStationIsBoundToCacheTerminalPresent()
      && (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
      && *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) != 2 )
    {
      v28 = WinStationConsumeCacheSession();
      v57 = v28;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v28);
      }
      if ( v28 )
        WinlogonProvider::ConsumeCacheSessionFailed<unsigned long &>(&v57);
    }
    *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) = 3;
    *(_DWORD *)(*(_QWORD *)&v2[2] + 372LL) = 1;
LABEL_132:
    v29 = *v2;
    if ( *(_QWORD *)(*(_QWORD *)v2 + 120LL) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      v29 = *v2;
    }
    ((void (__fastcall *)(_QWORD, _QWORD))CGlobalStore::FreeCredentialContext)(v29, 0LL);
    if ( (*(_BYTE *)v3 & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 101LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      }
      CSession::SetAutoLock(*(_QWORD *)&v2[2], 1LL, 3LL);
      *(_DWORD *)(*(_QWORD *)&v2[2] + 372LL) = 1;
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_144;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    }
    v30 = WPP_GLOBAL_Control;
LABEL_144:
    if ( AssignedAccessType == 1 )
    {
      if ( v30 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v30 + 7) & 0x1000) != 0 && *((_BYTE *)v30 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v30 + 2), 103LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      CSession::SetAutoLock(*(_QWORD *)&v2[2], 2LL, 5LL);
    }
    v10 = v39;
    if ( v44 && !v39 )
    {
      v31 = (_LUID *)WLAlloc(0x10uLL);
      RtlCopyLuid(v31, &SourceLuid);
      v31[1] = (_LUID)TokenHandle;
      v32 = TpSimpleTryPost(TransferCredentialsWorkerThread, v31, 0LL);
      if ( v32 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            104LL,
            &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids,
            (unsigned int)v32);
        }
      }
      else
      {
        TokenHandle = 0LL;
      }
    }
    updated = CUser::UpdateLogonDataOnUnlock(
                *(CUser **)&v2[4],
                (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                v2 + 8,
                &v74);
    LastLogonInfo = updated;
    if ( !updated )
    {
      LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy(*(CMachine **)&v2[1], 0);
      if ( LastLogonInfoPolicy )
      {
        LastLogonInfo = CUser::RetrieveLastLogonInfo(*(CUser **)&v2[4]);
        if ( LastLogonInfo && LastLogonInfoPolicy == 1 )
        {
          v2[7].dwHighDateTime = 2031;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 106LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
          }
          goto LABEL_163;
        }
        LastLogonInfo = 0;
      }
      v9 = 1;
      goto LABEL_174;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 105LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, updated);
    }
LABEL_163:
    v9 = v41;
    goto LABEL_174;
  }
  v2[7].dwHighDateTime = 0;
  v19 = (CUser *)operator new(0x280uLL);
  if ( v19 )
  {
    v21 = CUser::CUser(v19);
    v40 = (__int64 *)v21;
  }
  else
  {
    v21 = 0LL;
    v40 = 0LL;
  }
  v64 = v21;
  if ( !v21 )
  {
    LastLogonInfo = 14;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      goto LABEL_16;
    }
    goto LABEL_171;
  }
  LastLogonInfo = CUser::Initialize(v21, *(struct CGlobalStore **)v2, *(struct CSession **)&v2[2], v20);
  if ( LastLogonInfo )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = 93LL;
LABEL_76:
      WPP_SF_D(*((_QWORD *)v22 + 2), v23, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, LastLogonInfo);
      goto LABEL_16;
    }
    goto LABEL_171;
  }
  LastLogonInfo = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))CUser::InitializeLogonData)(
                    v21,
                    Sid,
                    SourceLuid,
                    TokenHandle,
                    Buffer,
                    v49,
                    &v2[8],
                    &v74);
  if ( LastLogonInfo )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = 94LL;
      goto LABEL_76;
    }
LABEL_171:
    v10 = 0;
    goto LABEL_163;
  }
  TokenHandle = 0LL;
  Buffer = 0LL;
  v24 = CMachine::GetLastLogonInfoPolicy(*(CMachine **)&v2[1], 0);
  if ( v24 )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo((CUser *)v40);
    if ( LastLogonInfo )
    {
      if ( v24 == 1 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            95LL,
            &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids,
            LastLogonInfo);
        }
        v2[7].dwHighDateTime = 2031;
        goto LABEL_16;
      }
    }
  }
  wil::srwlock::lock_shared(*(_QWORD *)v2 + 64LL, &v51);
  v41 = 0LL;
  if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD))CGlobalStore::GetGlobalTraceLoggingActivity)(*v2, &v41) >= 0 )
  {
    if ( v41 )
    {
      *(_OWORD *)String2 = 0LL;
      v79 = 0LL;
      v46[1] = 16;
      CMachine::GetName(*(CMachine **)&v2[1], String2, &v46[1]);
      if ( (unsigned int)dword_1400C6190 > 5 )
      {
        if ( (unsigned __int8)tlgKeywordOn(&dword_1400C6190, 0x200000000000LL) )
        {
          v62 = v40[13];
          v42 = _wcsicmp((const wchar_t *)v62, String2) != 0;
          v46[0] = *(_DWORD *)(*(_QWORD *)&v2[2] + 88LL);
          v63 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
            (int)&dword_1400C6190,
            (int)&dword_1400AD834,
            (__int64)&v63,
            (__int64)v46,
            (__int64)&v42,
            (__int64)&v62);
        }
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v51);
  if ( AssignedAccessType == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    }
    CSession::SetAutoLock(*(_QWORD *)&v2[2], 2LL, 5LL);
  }
  v2[5] = (struct _FILETIME)v40;
  v25 = 0LL;
  v64 = 0LL;
  v1 = 32;
  v56 = 32;
  LastLogonInfo = 0;
  v9 = 3;
  v10 = 0;
LABEL_175:
  Timer::Stop((Timer *)v58);
  DWORD2(v76) = LastLogonInfo;
  LODWORD(v76) = 1;
  DWORD2(v77) = Timer::ElapsedULONG((Timer *)v58);
  LODWORD(v77) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, &v75);
  if ( v44 && Sid )
    RtlFreeSid(Sid);
  if ( v25 )
    (*(void (__fastcall **)(__int64 *, __int64))*v25)(v25, 1LL);
  if ( Buffer )
  {
    if ( v49 )
    {
      if ( v49 != 1 )
      {
        if ( v49 == 2 )
          MemoryFree(Buffer);
        goto LABEL_187;
      }
      if ( LsaFreeReturnBuffer(Buffer) >= 0 )
        goto LABEL_187;
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
LABEL_187:
  if ( TokenHandle )
    NtClose(TokenHandle);
  if ( LastLogonInfo )
  {
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
    v2[6].dwLowDateTime = LastLogonInfo;
    v1 = 1;
  }
  else
  {
    v35 = v9 - 1;
    if ( v35 )
    {
      v36 = v35 - 1;
      if ( v36 )
      {
        if ( v36 == 1 )
        {
          v2[6].dwLowDateTime = 0;
          v1 = 32;
        }
      }
      else
      {
        v2[6].dwLowDateTime = 5;
        v1 = 33;
      }
    }
    else
    {
      v2[6].dwLowDateTime = 0;
      CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
    }
  }
  if ( !v43 && !v10 && !v1 )
    v1 = 1;
  return WlStateMachineSetSignal(v1, 0LL);
}
