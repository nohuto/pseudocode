/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0CUser@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?ElapsedULONG@Timer@@QEAAKXZ
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z
 *     ?SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?Stop@Timer@@QEAA_KXZ
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     CreateLogonSid
 *     IsWinStationConnectAndLockDesktopPresent
 *     IsWinStationIsBoundToCacheTerminalPresent
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 *     WPP_SF_s
 */

__int64 __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r12d
  RTL_SRWLOCK **v2; // rdi
  struct _CRED_PROV_CREDENTIAL *Ptr; // r13
  __int32 v4; // ebx
  int IsLogonFromUnlockEnabled; // r14d
  __int64 v6; // rdx
  CloudPCHelpers *v7; // rcx
  __int64 v8; // r8
  int *v9; // r9
  char v10; // al
  CMachine *v11; // rcx
  PSID LogonSid; // r14
  int LastLogonInfo; // ebx
  unsigned int Data1; // r14d
  int v15; // r13d
  RTL_SRWLOCK *v16; // rcx
  int v17; // eax
  int v18; // ebx
  NTSTATUS v19; // eax
  BOOL v20; // r14d
  CUser *v21; // rcx
  const char *v22; // r9
  CUser *v23; // rcx
  CUser *v24; // rax
  CUser *v25; // r13
  CUser *v26; // rcx
  unsigned __int16 v27; // dx
  int v28; // r13d
  __int64 v29; // rbx
  CUser *v30; // rsi
  RTL_SRWLOCK *v31; // rbx
  BOOL IsBoundToConsole; // eax
  int v33; // eax
  int v34; // ebx
  CUser *v35; // rcx
  _LUID *v36; // rbx
  NTSTATUS v37; // eax
  int updated; // eax
  int LastLogonInfoPolicy; // r14d
  unsigned int v40; // r14d
  unsigned int v41; // r14d
  int v43; // [rsp+60h] [rbp-2C8h]
  CUser *v44; // [rsp+68h] [rbp-2C0h]
  bool v45[4]; // [rsp+70h] [rbp-2B8h] BYREF
  BOOL v46; // [rsp+74h] [rbp-2B4h]
  int v47; // [rsp+78h] [rbp-2B0h]
  HANDLE TokenHandle; // [rsp+80h] [rbp-2A8h] BYREF
  unsigned int v49; // [rsp+88h] [rbp-2A0h] BYREF
  unsigned int IsAuditingLogFull; // [rsp+8Ch] [rbp-29Ch] BYREF
  _LUID SourceLuid; // [rsp+90h] [rbp-298h] BYREF
  int AssignedAccessType; // [rsp+98h] [rbp-290h]
  int v53; // [rsp+9Ch] [rbp-28Ch]
  PVOID Buffer; // [rsp+A0h] [rbp-288h] BYREF
  RTL_SRWLOCK *v55; // [rsp+A8h] [rbp-280h] BYREF
  int v56; // [rsp+B0h] [rbp-278h] BYREF
  unsigned int v57; // [rsp+B4h] [rbp-274h] BYREF
  unsigned int v58; // [rsp+B8h] [rbp-270h] BYREF
  PSID Sid; // [rsp+C0h] [rbp-268h]
  int v60; // [rsp+C8h] [rbp-260h]
  int v61; // [rsp+CCh] [rbp-25Ch] BYREF
  _FILETIME v62[2]; // [rsp+D0h] [rbp-258h] BYREF
  BOOL v63; // [rsp+E0h] [rbp-248h]
  int v64; // [rsp+E4h] [rbp-244h]
  int v65; // [rsp+E8h] [rbp-240h]
  const wchar_t *v66; // [rsp+F0h] [rbp-238h] BYREF
  __int64 v67; // [rsp+F8h] [rbp-230h] BYREF
  GUID *v68; // [rsp+100h] [rbp-228h] BYREF
  CUser *v69; // [rsp+108h] [rbp-220h]
  ULONG ReturnLength[4]; // [rsp+110h] [rbp-218h] BYREF
  __int128 v71; // [rsp+120h] [rbp-208h] BYREF
  __int128 v72; // [rsp+130h] [rbp-1F8h]
  __int128 v73; // [rsp+170h] [rbp-1B8h]
  __int128 v74; // [rsp+180h] [rbp-1A8h]
  _OWORD v75[2]; // [rsp+190h] [rbp-198h] BYREF
  struct _QUOTA_LIMITS v76; // [rsp+1B0h] [rbp-178h]
  __int128 v77; // [rsp+1E0h] [rbp-148h]
  __int128 v78; // [rsp+1F0h] [rbp-138h]
  GUID v79; // [rsp+200h] [rbp-128h] BYREF
  struct _QUOTA_LIMITS v80; // [rsp+210h] [rbp-118h] BYREF
  __int128 v81; // [rsp+240h] [rbp-E8h] BYREF
  __int128 v82; // [rsp+250h] [rbp-D8h]
  __int128 v83; // [rsp+260h] [rbp-C8h]
  wchar_t String2[8]; // [rsp+270h] [rbp-B8h] BYREF
  __int128 v85; // [rsp+280h] [rbp-A8h]
  void *TokenInformation; // [rsp+290h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v1 = 0;
  v79.Data1 = 0;
  v2 = (RTL_SRWLOCK **)*((_QWORD *)a1 + 1);
  Ptr = (struct _CRED_PROV_CREDENTIAL *)(*v2)[14].Ptr;
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v58 = 0;
  IsAuditingLogFull = 0;
  memset(&v80, 0, sizeof(v80));
  v46 = 0;
  v49 = 0;
  v4 = 7;
  v62[0] = 0LL;
  v62[1] = 0LL;
  GetSystemTimeAsFileTime(v62);
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v53 = 1;
  v56 = 0;
  if ( (*(_BYTE *)Ptr & 4) != 0 || LODWORD(v2[4][65].Ptr) )
  {
    IsLogonFromUnlockEnabled = 1;
  }
  else
  {
    IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)1, v2);
  }
  v47 = IsLogonFromUnlockEnabled;
  v43 = 0;
  v44 = 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x53u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  DWORD2(v81) = 1;
  LODWORD(v81) = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  v10 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v7, v6, v8, v9);
  WlDisplayStatusByResourceId(v10 != 0 ? 7140 : 1005, 2, 0x10u, 0LL);
  *((_DWORD *)v2 + 15) = 0;
  if ( IsLogonFromUnlockEnabled )
  {
    LogonSid = CreateLogonSid();
    Sid = LogonSid;
    if ( !LogonSid )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      LastLogonInfo = 14;
      goto LABEL_16;
    }
    v4 = 2;
    IsAuditingLogFull = CMachine::IsAuditingLogFull(v11);
  }
  else
  {
    v16 = v2[4];
    LogonSid = v16[15].Ptr;
    Sid = LogonSid;
    SourceLuid = (_LUID)v16[16].Ptr;
  }
  v17 = AuthenticateUser(
          v2,
          v4,
          LogonSid,
          Ptr,
          &SourceLuid,
          &TokenHandle,
          &v80,
          &Buffer,
          &v58,
          (int *)v2 + 13,
          (int *)v2 + 14,
          &v56);
  LastLogonInfo = v17;
  if ( v17 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x55u,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        v17);
    }
    goto LABEL_16;
  }
  v18 = 2 - (v56 != 0);
  v53 = v18;
  v65 = v18;
  AssignedAccessType = GetAssignedAccessType(TokenHandle);
  v19 = NtQueryInformationToken(TokenHandle, TokenUser, &TokenInformation, 0x54u, ReturnLength);
  if ( v19 < 0 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x56u,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        v19);
      v21 = WPP_GLOBAL_Control;
    }
    v20 = v46;
  }
  else
  {
    v20 = RtlEqualSid(TokenInformation, v2[4][20].Ptr) != 0;
    v46 = v20;
    v63 = v20;
    v21 = WPP_GLOBAL_Control;
  }
  if ( v21 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v21 + 7) & 0x4000) != 0 && *((_BYTE *)v21 + 25) >= 4u )
  {
    v22 = "same";
    if ( !v20 )
    {
      v22 = "different";
    }
    WPP_SF_s(*((_QWORD *)v21 + 2), 0x57u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v22);
  }
  if ( v20 )
  {
    goto LABEL_132;
  }
  if ( !v47 )
  {
    LastLogonInfo = 5;
    *((_DWORD *)v2 + 15) = 1400;
LABEL_16:
    Data1 = v79.Data1;
LABEL_17:
    v15 = 0;
LABEL_174:
    v30 = v44;
    goto LABEL_175;
  }
  if ( IsWinStationConnectAndLockDesktopPresent() && IsWinStationConnectAndLockDesktopPresent() )
  {
    v55 = 0LL;
    v57 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, (__int64)TokenInformation, (__int64)&v55, (__int64)&v57) )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x58u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        v23 = WPP_GLOBAL_Control;
      }
      v49 = 1;
      if ( (*(_BYTE *)Ptr & 4) != 0 )
      {
        if ( v23 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v23 + 7) & 0x1000) != 0 && *((_BYTE *)v23 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v23 + 2), 0x59u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
        CSession::SetAutoLock((__int64)v2[2], 1, 3);
        HIDWORD(v2[2][47].Ptr) = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
      }
      LODWORD(v2[2][36].Ptr) = HIDWORD(v55->Ptr);
      WinStationFreeUserSessionInfo((__int64)v55, v57);
      v55 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
  }
  if ( !v49 )
  {
    if ( (*(_BYTE *)Ptr & 4) != 0 )
    {
      HIDWORD(v2[2][47].Ptr) = 1;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x61u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
    }
    if ( !(unsigned int)AttemptSequentialLogon((struct _WLSM_GLOBAL_CONTEXT *)v2, TokenInformation) )
    {
      v31 = *v2;
      IsBoundToConsole = CSession::IsBoundToConsole((CSession *)v2[2]);
      v33 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
              v31,
              (int)v2[2][11].Ptr,
              4,
              2,
              !IsBoundToConsole,
              0,
              0,
              0,
              0);
      if ( v33 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2235LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)v33);
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      LODWORD(v2[2][47].Ptr) = 1;
      LastLogonInfo = 5;
      Data1 = v79.Data1;
      v15 = 0;
      goto LABEL_174;
    }
    if ( !(unsigned int)AttemptAADConnect(
                          (struct _WLSM_GLOBAL_CONTEXT *)v2,
                          TokenHandle,
                          AssignedAccessType == 2,
                          SourceLuid,
                          TokenInformation) )
    {
      memset_0(&v71, 0, 0x70uLL);
      *(_QWORD *)&v71 = *(RTL_SRWLOCK **)((char *)v2 + 52);
      *((_LUID *)&v71 + 1) = SourceLuid;
      *(_QWORD *)&v72 = TokenHandle;
      TokenHandle = 0LL;
      *((_QWORD *)&v72 + 1) = v2[8];
      LODWORD(v73) = IsAuditingLogFull;
      *((_QWORD *)&v73 + 1) = Sid;
      Sid = 0LL;
      *(_QWORD *)&v74 = __PAIR64__(v58, v18);
      *((_QWORD *)&v74 + 1) = Buffer;
      Buffer = 0LL;
      v75[0] = v71;
      v75[1] = v72;
      v76 = v80;
      v77 = v73;
      v78 = v74;
      LastLogonInfo = CGlobalStore::SetPreSwitchUserLogonInfo(&(*v2)->Ptr, v75);
      if ( !LastLogonInfo )
      {
        v1 = 33;
        v60 = 33;
        Data1 = 2;
        goto LABEL_17;
      }
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v27 = 99;
        goto LABEL_76;
      }
      goto LABEL_171;
    }
    v43 = 1;
    v64 = 1;
    if ( IsWinStationIsBoundToCacheTerminalPresent()
      && (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
      && LODWORD(v2[4][65].Ptr) != 2 )
    {
      v34 = WinStationConsumeCacheSession();
      v61 = v34;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x64u,
          (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
          v34);
      }
      if ( v34 )
      {
        WinlogonProvider::ConsumeCacheSessionFailed<unsigned long &>(&v61);
      }
    }
    LODWORD(v2[4][65].Ptr) = 3;
    HIDWORD(v2[2][47].Ptr) = 1;
LABEL_132:
    if ( (*v2)[15].Ptr )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    CGlobalStore::FreeCredentialContext((__int64)*v2, 0);
    if ( (*(_BYTE *)Ptr & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x65u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      CSession::SetAutoLock((__int64)v2[2], 1, 3);
      HIDWORD(v2[2][47].Ptr) = 1;
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_144;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    v35 = WPP_GLOBAL_Control;
LABEL_144:
    if ( AssignedAccessType == 1 )
    {
      if ( v35 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v35 + 7) & 0x1000) != 0 && *((_BYTE *)v35 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v35 + 2), 0x67u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      CSession::SetAutoLock((__int64)v2[2], 2, 5);
    }
    v15 = v43;
    if ( v47 && !v43 )
    {
      v36 = (_LUID *)WLAlloc(0x10uLL);
      RtlCopyLuid(v36, &SourceLuid);
      v36[1] = (_LUID)TokenHandle;
      v37 = TpSimpleTryPost((PTP_CALLBACK_ROUTINE)TransferCredentialsWorkerThread, v36, 0LL);
      if ( v37 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x68u,
            (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
            v37);
        }
      }
      else
      {
        TokenHandle = 0LL;
      }
    }
    updated = CUser::UpdateLogonDataOnUnlock(
                (CUser *)v2[4],
                (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                (const struct _FILETIME *)v2 + 8,
                &v80);
    LastLogonInfo = updated;
    if ( !updated )
    {
      LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy((BYTE *)v2[1], 0);
      if ( LastLogonInfoPolicy )
      {
        LastLogonInfo = CUser::RetrieveLastLogonInfo((_LUID *)v2[4]);
        if ( LastLogonInfo && LastLogonInfoPolicy == 1 )
        {
          *((_DWORD *)v2 + 15) = 2031;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x6Au,
              (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
          }
          goto LABEL_163;
        }
        LastLogonInfo = 0;
      }
      Data1 = 1;
      goto LABEL_174;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x69u,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        updated);
    }
LABEL_163:
    Data1 = v79.Data1;
    goto LABEL_174;
  }
  *((_DWORD *)v2 + 15) = 0;
  v24 = (CUser *)operator new(0x280uLL);
  if ( v24 )
  {
    v25 = CUser::CUser(v24);
    v44 = v25;
  }
  else
  {
    v25 = 0LL;
    v44 = 0LL;
  }
  v69 = v25;
  if ( !v25 )
  {
    LastLogonInfo = 14;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Cu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      goto LABEL_16;
    }
    goto LABEL_171;
  }
  LastLogonInfo = CUser::Initialize(v25, (struct CGlobalStore *)*v2, (struct CSession *)v2[2]);
  if ( LastLogonInfo )
  {
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v27 = 93;
LABEL_76:
      WPP_SF_D(*((_QWORD *)v26 + 2), v27, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, LastLogonInfo);
      goto LABEL_16;
    }
    goto LABEL_171;
  }
  LastLogonInfo = CUser::InitializeLogonData(
                    (__int64)v25,
                    Sid,
                    *(_QWORD *)&SourceLuid,
                    TokenHandle,
                    (__int64)Buffer,
                    v53,
                    (_DWORD *)v2 + 16,
                    &v80);
  if ( LastLogonInfo )
  {
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v27 = 94;
      goto LABEL_76;
    }
LABEL_171:
    v15 = 0;
    goto LABEL_163;
  }
  TokenHandle = 0LL;
  Buffer = 0LL;
  v28 = CMachine::GetLastLogonInfoPolicy((BYTE *)v2[1], 0);
  if ( v28 )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo((_LUID *)v44);
    if ( LastLogonInfo )
    {
      if ( v28 == 1 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x5Fu,
            (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
            LastLogonInfo);
        }
        *((_DWORD *)v2 + 15) = 2031;
        goto LABEL_16;
      }
    }
  }
  wil::srwlock::lock_shared(*v2 + 8, &v55);
  *(_QWORD *)&v79.Data1 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &v79) >= 0 )
  {
    v29 = *(_QWORD *)&v79.Data1;
    if ( *(_QWORD *)&v79.Data1 )
    {
      *(_OWORD *)String2 = 0LL;
      v85 = 0LL;
      IsAuditingLogFull = 16;
      CMachine::GetName((CMachine *)v2[1], String2, &IsAuditingLogFull);
      WLGetTSActivityId(&v79);
      if ( (unsigned int)dword_1400DE788 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1400DE788, 0x200000000000LL) )
        {
          v66 = (const wchar_t *)*((_QWORD *)v44 + 13);
          v45[0] = _wcsicmp(v66, String2) != 0;
          v49 = (unsigned int)v2[2][11].Ptr;
          v67 = 0x1000000LL;
          v68 = &v79;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
            v49,
            byte_1400C5504,
            (const GUID *)(v29 + 8),
            &v79,
            (__int64 *)&v68,
            (__int64)&v67,
            (__int64)&v49,
            (__int64)v45,
            (const BYTE **)&v66);
        }
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v55);
  if ( AssignedAccessType == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x60u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    CSession::SetAutoLock((__int64)v2[2], 2, 5);
  }
  v2[5] = (RTL_SRWLOCK *)v44;
  v30 = 0LL;
  v69 = 0LL;
  v1 = 32;
  v60 = 32;
  LastLogonInfo = 0;
  Data1 = 3;
  v15 = 0;
LABEL_175:
  Timer::Stop(v62);
  DWORD2(v82) = LastLogonInfo;
  LODWORD(v82) = 1;
  DWORD2(v83) = Timer::ElapsedULONG((Timer *)v62);
  LODWORD(v83) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, (__int64)&v81);
  if ( v47 && Sid )
  {
    RtlFreeSid(Sid);
  }
  if ( v30 )
  {
    (**(void (__fastcall ***)(CUser *, __int64))v30)(v30, 1LL);
  }
  if ( Buffer )
  {
    if ( v53 )
    {
      if ( v53 != 1 )
      {
        if ( v53 == 2 )
        {
          MemoryFree(Buffer);
        }
        goto LABEL_187;
      }
      if ( LsaFreeReturnBuffer(Buffer) >= 0 )
      {
        goto LABEL_187;
      }
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
LABEL_187:
  if ( TokenHandle )
  {
    NtClose(TokenHandle);
  }
  if ( LastLogonInfo )
  {
    CGlobalStore::FreeCredentials((CGlobalStore *)*v2);
    *((_DWORD *)v2 + 12) = LastLogonInfo;
    v1 = 1;
  }
  else
  {
    v40 = Data1 - 1;
    if ( v40 )
    {
      v41 = v40 - 1;
      if ( v41 )
      {
        if ( v41 == 1 )
        {
          *((_DWORD *)v2 + 12) = 0;
          v1 = 32;
        }
      }
      else
      {
        *((_DWORD *)v2 + 12) = 5;
        v1 = 33;
      }
    }
    else
    {
      *((_DWORD *)v2 + 12) = 0;
      CGlobalStore::FreeCredentials((CGlobalStore *)*v2);
    }
  }
  if ( !v46 && !v15 && !v1 )
  {
    v1 = 1;
  }
  return WlStateMachineSetSignal(v1, 0LL);
}
