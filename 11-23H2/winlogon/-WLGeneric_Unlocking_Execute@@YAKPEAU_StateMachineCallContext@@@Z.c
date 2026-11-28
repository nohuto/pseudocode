/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005A00
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@@Z @ 0x140001090 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWra.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140002BB8 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400059B4 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x140006B74 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140006BC8 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140006C08 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140006C4C (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006D30 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_s @ 0x1400145F4 (WPP_SF_s.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14001ECD0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FF9C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002095C (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140020FF0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x1400239EC (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400254BC (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140025F90 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     CreateLogonSid @ 0x140028038 (CreateLogonSid.c)
 *     ??0CUser@@QEAA@XZ @ 0x14002811C (--0CUser@@QEAA@XZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x1400282FC (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140029388 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x140029424 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002E354 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002F904 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1400428FC (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400452F8 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14004534C (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140045F78 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_140045F78.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1400460AC (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007F850 (-SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ??$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14008338C (--$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140083CAC (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140084354 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140091220 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x1400977B0 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14009D320 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B3CC8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

unsigned int __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r12d
  struct _FILETIME *v2; // rdi
  struct _CRED_PROV_CREDENTIAL *v3; // r13
  enum _SECURITY_LOGON_TYPE v4; // ebx
  int IsLogonFromUnlockEnabled; // r14d
  CloudPCHelpers *v6; // rcx
  bool v7; // al
  CMachine *v8; // rcx
  void *LogonSid; // r14
  unsigned int LastLogonInfo; // ebx
  int v11; // r14d
  int v12; // r13d
  struct _FILETIME v13; // rcx
  unsigned int v14; // eax
  int v15; // ebx
  NTSTATUS v16; // eax
  BOOL v17; // r14d
  CUser *v18; // rcx
  const char *v19; // r9
  CUser *v20; // rcx
  CUser *v21; // rax
  int v22; // r9d
  CUser *v23; // r13
  CUser *v24; // rcx
  __int64 v25; // rdx
  unsigned int v26; // r13d
  int v27; // ebx
  CUser *v28; // rsi
  struct _FILETIME v29; // rbx
  int v30; // eax
  unsigned int v31; // ebx
  CUser *v32; // rcx
  _LUID *v33; // rbx
  NTSTATUS v34; // eax
  unsigned int updated; // eax
  unsigned int LastLogonInfoPolicy; // r14d
  __int64 v37; // rcx
  int v38; // r14d
  int v39; // r14d
  BOOL ReturnLength; // [rsp+20h] [rbp-308h]
  int v42; // [rsp+60h] [rbp-2C8h]
  CUser *v43; // [rsp+68h] [rbp-2C0h]
  bool v44[4]; // [rsp+70h] [rbp-2B8h] BYREF
  BOOL v45; // [rsp+74h] [rbp-2B4h]
  int v46; // [rsp+78h] [rbp-2B0h]
  HANDLE TokenHandle; // [rsp+80h] [rbp-2A8h] BYREF
  unsigned int v48; // [rsp+88h] [rbp-2A0h] BYREF
  unsigned int IsAuditingLogFull; // [rsp+8Ch] [rbp-29Ch] BYREF
  _LUID SourceLuid; // [rsp+90h] [rbp-298h] BYREF
  int AssignedAccessType; // [rsp+98h] [rbp-290h]
  int v52; // [rsp+9Ch] [rbp-28Ch]
  PVOID Buffer; // [rsp+A0h] [rbp-288h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-280h] BYREF
  int v55; // [rsp+B0h] [rbp-278h] BYREF
  unsigned int v56; // [rsp+B4h] [rbp-274h] BYREF
  unsigned int v57; // [rsp+B8h] [rbp-270h] BYREF
  PSID Sid; // [rsp+C0h] [rbp-268h]
  int v59; // [rsp+C8h] [rbp-260h]
  unsigned int v60; // [rsp+CCh] [rbp-25Ch] BYREF
  _FILETIME v61[2]; // [rsp+D0h] [rbp-258h] BYREF
  BOOL v62; // [rsp+E0h] [rbp-248h]
  int v63; // [rsp+E4h] [rbp-244h]
  int v64; // [rsp+E8h] [rbp-240h]
  const wchar_t *v65; // [rsp+F0h] [rbp-238h] BYREF
  __int64 v66; // [rsp+F8h] [rbp-230h] BYREF
  _QWORD *v67; // [rsp+100h] [rbp-228h] BYREF
  CUser *v68; // [rsp+108h] [rbp-220h]
  ULONG v69[4]; // [rsp+110h] [rbp-218h] BYREF
  __int128 v70; // [rsp+120h] [rbp-208h] BYREF
  __int128 v71; // [rsp+130h] [rbp-1F8h]
  __int128 v72; // [rsp+170h] [rbp-1B8h]
  __int128 v73; // [rsp+180h] [rbp-1A8h]
  _OWORD v74[2]; // [rsp+190h] [rbp-198h] BYREF
  struct _QUOTA_LIMITS v75; // [rsp+1B0h] [rbp-178h]
  __int128 v76; // [rsp+1E0h] [rbp-148h]
  __int128 v77; // [rsp+1F0h] [rbp-138h]
  _QWORD v78[2]; // [rsp+200h] [rbp-128h] BYREF
  struct _QUOTA_LIMITS v79; // [rsp+210h] [rbp-118h] BYREF
  __int128 v80; // [rsp+240h] [rbp-E8h] BYREF
  __int128 v81; // [rsp+250h] [rbp-D8h]
  __int128 v82; // [rsp+260h] [rbp-C8h]
  wchar_t String2[8]; // [rsp+270h] [rbp-B8h] BYREF
  __int128 v84; // [rsp+280h] [rbp-A8h]
  void *TokenInformation; // [rsp+290h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v1 = 0;
  LODWORD(v78[0]) = 0;
  v2 = (struct _FILETIME *)*((_QWORD *)a1 + 1);
  v3 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v2 + 112LL);
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v57 = 0;
  IsAuditingLogFull = 0;
  memset(&v79, 0, sizeof(v79));
  v45 = 0;
  v48 = 0;
  v4 = Unlock;
  v61[0] = 0LL;
  v61[1] = 0LL;
  GetSystemTimeAsFileTime(v61);
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v52 = 1;
  v55 = 0;
  if ( (*(_BYTE *)v3 & 4) != 0 || *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) )
    IsLogonFromUnlockEnabled = 1;
  else
    IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)1, v2);
  v46 = IsLogonFromUnlockEnabled;
  v42 = 0;
  v43 = 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  DWORD2(v80) = 1;
  LODWORD(v80) = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  v7 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v6);
  WlDisplayStatusByResourceId(v7 ? 7140 : 1005, 2LL, 16LL, 0LL);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      LastLogonInfo = 14;
      goto LABEL_16;
    }
    v4 = Interactive;
    IsAuditingLogFull = CMachine::IsAuditingLogFull(v8);
  }
  else
  {
    v13 = v2[4];
    LogonSid = *(void **)(*(_QWORD *)&v13 + 120LL);
    Sid = LogonSid;
    SourceLuid = *(_LUID *)(*(_QWORD *)&v13 + 128LL);
  }
  v14 = AuthenticateUser(
          (struct _WLSM_GLOBAL_CONTEXT *)v2,
          v4,
          LogonSid,
          v3,
          &SourceLuid,
          &TokenHandle,
          &v79,
          &Buffer,
          &v57,
          (int *)&v2[6].dwHighDateTime,
          (int *)&v2[7],
          &v55);
  LastLogonInfo = v14;
  if ( v14 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v14);
    }
    goto LABEL_16;
  }
  v15 = 2 - (v55 != 0);
  v52 = v15;
  v64 = v15;
  AssignedAccessType = GetAssignedAccessType(TokenHandle);
  v16 = NtQueryInformationToken(TokenHandle, TokenUser, &TokenInformation, 0x54u, v69);
  if ( v16 < 0 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        86LL,
        &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        (unsigned int)v16);
      v18 = WPP_GLOBAL_Control;
    }
    v17 = v45;
  }
  else
  {
    v17 = RtlEqualSid(TokenInformation, *(PSID *)(*(_QWORD *)&v2[4] + 160LL)) != 0;
    v45 = v17;
    v62 = v17;
    v18 = WPP_GLOBAL_Control;
  }
  if ( v18 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v18 + 7) & 0x4000) != 0 && *((_BYTE *)v18 + 25) >= 4u )
  {
    v19 = "same";
    if ( !v17 )
      v19 = "different";
    WPP_SF_s(*((_QWORD *)v18 + 2), 87LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v19);
  }
  if ( v17 )
    goto LABEL_132;
  if ( !v46 )
  {
    LastLogonInfo = 5;
    v2[7].dwHighDateTime = 1400;
LABEL_16:
    v11 = v78[0];
LABEL_17:
    v12 = 0;
LABEL_174:
    v28 = v43;
    goto LABEL_175;
  }
  if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
  {
    v54 = 0LL;
    v56 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, TokenInformation, &v54, &v56) )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        v20 = WPP_GLOBAL_Control;
      }
      v48 = 1;
      if ( (*(_BYTE *)v3 & 4) != 0 )
      {
        if ( v20 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v20 + 7) & 0x1000) != 0 && *((_BYTE *)v20 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v20 + 2), 89LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        CSession::SetAutoLock(*(_QWORD *)&v2[2], 1LL, 3LL);
        *(_DWORD *)(*(_QWORD *)&v2[2] + 380LL) = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
      }
      *(_DWORD *)(*(_QWORD *)&v2[2] + 288LL) = *(_DWORD *)(v54 + 4);
      WinStationFreeUserSessionInfo(v54, v56);
      v54 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 91LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
  }
  if ( !v48 )
  {
    if ( (*(_BYTE *)v3 & 4) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)&v2[2] + 380LL) = 1;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
    }
    if ( !(unsigned int)AttemptSequentialLogon((struct _WLSM_GLOBAL_CONTEXT *)v2, TokenInformation) )
    {
      v29 = *v2;
      ReturnLength = CSession::IsBoundToConsole(*(CSession **)&v2[2]) == 0;
      v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity)(
              v29,
              *(unsigned int *)(*(_QWORD *)&v2[2] + 88LL),
              4LL,
              2LL);
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8BB,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)v30,
          ReturnLength);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)&v2[2] + 376LL) = 1;
      LastLogonInfo = 5;
      v11 = v78[0];
      v12 = 0;
      goto LABEL_174;
    }
    if ( !AttemptAADConnect(
            (struct _WLSM_GLOBAL_CONTEXT *)v2,
            TokenHandle,
            AssignedAccessType == 2,
            SourceLuid,
            TokenInformation) )
    {
      memset_0(&v70, 0, 0x70uLL);
      *(struct _FILETIME *)&v70 = *(struct _FILETIME *)((char *)v2 + 52);
      *((_LUID *)&v70 + 1) = SourceLuid;
      *(_QWORD *)&v71 = TokenHandle;
      TokenHandle = 0LL;
      *((struct _FILETIME *)&v71 + 1) = v2[8];
      LODWORD(v72) = IsAuditingLogFull;
      *((_QWORD *)&v72 + 1) = Sid;
      Sid = 0LL;
      *(_QWORD *)&v73 = __PAIR64__(v57, v15);
      *((_QWORD *)&v73 + 1) = Buffer;
      Buffer = 0LL;
      v74[0] = v70;
      v74[1] = v71;
      v75 = v79;
      v76 = v72;
      v77 = v73;
      LastLogonInfo = ((__int64 (__fastcall *)(_QWORD, _QWORD))CGlobalStore::SetPreSwitchUserLogonInfo)(*v2, v74);
      if ( !LastLogonInfo )
      {
        v1 = 33;
        v59 = 33;
        v11 = 2;
        goto LABEL_17;
      }
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v25 = 99LL;
        goto LABEL_76;
      }
      goto LABEL_171;
    }
    v42 = 1;
    v63 = 1;
    if ( (unsigned __int8)IsWinStationIsBoundToCacheTerminalPresent()
      && (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
      && *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) != 2 )
    {
      v31 = WinStationConsumeCacheSession();
      v60 = v31;
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v31);
      }
      if ( v31 )
        WinlogonProvider::ConsumeCacheSessionFailed<unsigned long &>(&v60);
    }
    *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) = 3;
    *(_DWORD *)(*(_QWORD *)&v2[2] + 380LL) = 1;
LABEL_132:
    if ( *(_QWORD *)(*(_QWORD *)v2 + 120LL) )
      MicrosoftTelemetryAssertTriggeredNoArgs(v18);
    CGlobalStore::FreeCredentialContext((__int64)*v2, 0LL);
    if ( (*(_BYTE *)v3 & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 101LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      CSession::SetAutoLock(*(_QWORD *)&v2[2], 1LL, 3LL);
      *(_DWORD *)(*(_QWORD *)&v2[2] + 380LL) = 1;
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_144;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    v32 = WPP_GLOBAL_Control;
LABEL_144:
    if ( AssignedAccessType == 1 )
    {
      if ( v32 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v32 + 7) & 0x1000) != 0 && *((_BYTE *)v32 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v32 + 2), 103LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      CSession::SetAutoLock(*(_QWORD *)&v2[2], 2LL, 5LL);
    }
    v12 = v42;
    if ( v46 && !v42 )
    {
      v33 = (_LUID *)WLAlloc(0x10uLL);
      RtlCopyLuid(v33, &SourceLuid);
      v33[1] = (_LUID)TokenHandle;
      v34 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)TransferCredentialsWorkerThread, v33, 0LL);
      if ( v34 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            104LL,
            &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
            (unsigned int)v34);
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
                &v79);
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
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 106LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
          }
          goto LABEL_163;
        }
        LastLogonInfo = 0;
      }
      v11 = 1;
      goto LABEL_174;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 105LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, updated);
    }
LABEL_163:
    v11 = v78[0];
    goto LABEL_174;
  }
  v2[7].dwHighDateTime = 0;
  v21 = (CUser *)operator new(0x280uLL);
  if ( v21 )
  {
    v23 = CUser::CUser(v21);
    v43 = v23;
  }
  else
  {
    v23 = 0LL;
    v43 = 0LL;
  }
  v68 = v23;
  if ( !v23 )
  {
    LastLogonInfo = 14;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      goto LABEL_16;
    }
    goto LABEL_171;
  }
  LastLogonInfo = CUser::Initialize(v23, *(struct CGlobalStore **)v2, *(struct CSession **)&v2[2], v22);
  if ( LastLogonInfo )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v25 = 93LL;
LABEL_76:
      WPP_SF_D(*((_QWORD *)v24 + 2), v25, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, LastLogonInfo);
      goto LABEL_16;
    }
    goto LABEL_171;
  }
  LastLogonInfo = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))CUser::InitializeLogonData)(
                    v23,
                    Sid,
                    SourceLuid,
                    TokenHandle,
                    Buffer,
                    v52,
                    &v2[8],
                    &v79);
  if ( LastLogonInfo )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v25 = 94LL;
      goto LABEL_76;
    }
LABEL_171:
    v12 = 0;
    goto LABEL_163;
  }
  TokenHandle = 0LL;
  Buffer = 0LL;
  v26 = CMachine::GetLastLogonInfoPolicy(*(CMachine **)&v2[1], 0);
  if ( v26 )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo(v43);
    if ( LastLogonInfo )
    {
      if ( v26 == 1 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            95LL,
            &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
            LastLogonInfo);
        }
        v2[7].dwHighDateTime = 2031;
        goto LABEL_16;
      }
    }
  }
  wil::srwlock::lock_shared(*(_QWORD *)v2 + 64LL, &v54);
  v78[0] = 0LL;
  if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD))CGlobalStore::GetGlobalTraceLoggingActivity)(*v2, v78) >= 0 )
  {
    v27 = v78[0];
    if ( v78[0] )
    {
      *(_OWORD *)String2 = 0LL;
      v84 = 0LL;
      IsAuditingLogFull = 16;
      CMachine::GetName(*(CMachine **)&v2[1], String2, &IsAuditingLogFull);
      WLGetTSActivityId(v78);
      if ( (unsigned int)dword_1400DE788 > 5 )
      {
        if ( (unsigned __int8)tlgKeywordOn(&dword_1400DE788, 0x200000000000LL) )
        {
          v65 = (const wchar_t *)*((_QWORD *)v43 + 13);
          v44[0] = _wcsicmp(v65, String2) != 0;
          v48 = *(_DWORD *)(*(_QWORD *)&v2[2] + 88LL);
          v66 = 0x1000000LL;
          v67 = v78;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
            v48,
            (int)&unk_1400C5504,
            v27 + 8,
            (int)v78,
            (__int64 *)&v67,
            (__int64)&v66,
            (__int64)&v48,
            (__int64)v44,
            (const BYTE **)&v65);
        }
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v54);
  if ( AssignedAccessType == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    CSession::SetAutoLock(*(_QWORD *)&v2[2], 2LL, 5LL);
  }
  v2[5] = (struct _FILETIME)v43;
  v28 = 0LL;
  v68 = 0LL;
  v1 = 32;
  v59 = 32;
  LastLogonInfo = 0;
  v11 = 3;
  v12 = 0;
LABEL_175:
  Timer::Stop((Timer *)v61);
  DWORD2(v81) = LastLogonInfo;
  LODWORD(v81) = 1;
  DWORD2(v82) = Timer::ElapsedULONG((Timer *)v61);
  LODWORD(v82) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, &v80);
  if ( v46 && Sid )
    RtlFreeSid(Sid);
  if ( v28 )
    (**(void (__fastcall ***)(CUser *, __int64))v28)(v28, 1LL);
  if ( Buffer )
  {
    if ( v52 )
    {
      if ( v52 == 1 )
      {
        if ( LsaFreeReturnBuffer(Buffer) < 0 )
          MicrosoftTelemetryAssertTriggeredNoArgs(v37);
      }
      else if ( v52 == 2 )
      {
        MemoryFree(Buffer);
      }
    }
    else
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(Buffer);
    }
  }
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
    v38 = v11 - 1;
    if ( v38 )
    {
      v39 = v38 - 1;
      if ( v39 )
      {
        if ( v39 == 1 )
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
  if ( !v45 && !v12 && !v1 )
    v1 = 1;
  return WlStateMachineSetSignal(v1, 0LL);
}
