/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014FC0
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400018A0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BD40 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140012C08 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x140013BB8 (GetMaxDevicePasswordFailedAttempts.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     WPP_SF_dd @ 0x140016578 (WPP_SF_dd.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400165C8 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140016740 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400167F8 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x14001A518 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027C7C (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14002AF70 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031F70 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14003B260 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003E3D4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003F238 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x14003F244 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ @ 0x14003F648 (--$Start@$$V@AuthenticateUser@WinlogonProvider@@SA-AV01@XZ.c)
 *     ??0AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x14003F728 (--0AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     ??1AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x14003F84C (--1AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x14007236C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x1400723FC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@@-$_tlgWr.c)
 *     ??4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x1400729C4 (--4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x140075494 (-Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z.c)
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x1400765BC (-ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14008E99C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x14008EC44 (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x1400970AC (-Free@CFveAutoPtr@@AEAAXXZ.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x1400977AC (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall AuthenticateUser(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        int a2,
        void *a3,
        struct _CRED_PROV_CREDENTIAL *a4,
        struct _LUID *a5,
        void **a6,
        struct _QUOTA_LIMITS *a7,
        void **a8,
        unsigned int *a9,
        int *a10,
        int *SubStatus,
        int *a12)
{
  __int64 v16; // r13
  PTOKEN_GROUPS v17; // rsi
  CFveAutoPtr *v18; // r14
  int v19; // r9d
  __int64 v20; // r8
  __int64 v21; // rdx
  unsigned int v22; // r8d
  int v23; // eax
  int v24; // ebx
  ULONG IsKnownAuthenticationPackage; // edi
  ULONG v26; // r8d
  _LUID *v27; // r9
  HANDLE ProcessHeap; // rax
  __int64 v29; // rbx
  _TOKEN_GROUPS *v30; // rax
  unsigned int v31; // esi
  __int64 v32; // rcx
  const char *v33; // rdx
  _TOKEN_SOURCE *p_SourceContext; // r8
  __int64 v35; // r9
  char v36; // al
  NTSTATUS LocallyUniqueId; // eax
  int v38; // eax
  int v39; // eax
  int *v40; // r15
  int v41; // eax
  ULONG v42; // ebx
  int v43; // r9d
  __int64 v44; // r8
  int *v45; // rdx
  __int64 v46; // rcx
  _QWORD *v47; // rax
  CUser *v48; // rcx
  __int64 v49; // rdx
  int v50; // edx
  unsigned int v51; // ebx
  CUser *v52; // rcx
  __int64 v53; // rdx
  CUser *v54; // rcx
  __int64 v55; // rdx
  int InformationW; // edi
  CUser *v57; // rcx
  __int64 v58; // rdx
  unsigned __int32 v59; // eax
  unsigned int v60; // eax
  HANDLE v61; // rax
  CFveAutoPtr *v62; // rcx
  int v63; // r9d
  int v64; // eax
  __int64 v66; // rax
  ULONG AuthenticationInformation; // [rsp+20h] [rbp-4C8h]
  int *v68; // [rsp+98h] [rbp-450h] BYREF
  int v69; // [rsp+A0h] [rbp-448h]
  char v70; // [rsp+A4h] [rbp-444h]
  SECURITY_LOGON_TYPE LogonType; // [rsp+A8h] [rbp-440h] BYREF
  bool v72[4]; // [rsp+ACh] [rbp-43Ch] BYREF
  ULONG AuthenticationPackage; // [rsp+B0h] [rbp-438h] BYREF
  ULONG AuthenticationInformationLength; // [rsp+B4h] [rbp-434h]
  int v75; // [rsp+B8h] [rbp-430h] BYREF
  CFveAutoPtr *v76; // [rsp+C0h] [rbp-428h] BYREF
  int v77; // [rsp+C8h] [rbp-420h] BYREF
  HANDLE LsaHandle; // [rsp+D0h] [rbp-418h] BYREF
  PTOKEN_GROUPS LocalGroups; // [rsp+D8h] [rbp-410h]
  int v80; // [rsp+E0h] [rbp-408h]
  unsigned int v81; // [rsp+E4h] [rbp-404h]
  int v82; // [rsp+E8h] [rbp-400h] BYREF
  int v83; // [rsp+ECh] [rbp-3FCh] BYREF
  ULONG v84; // [rsp+F0h] [rbp-3F8h] BYREF
  int v85; // [rsp+F4h] [rbp-3F4h] BYREF
  PHANDLE Token; // [rsp+F8h] [rbp-3F0h] BYREF
  PLUID LogonId; // [rsp+100h] [rbp-3E8h]
  unsigned int v88; // [rsp+108h] [rbp-3E0h] BYREF
  unsigned int v89; // [rsp+10Ch] [rbp-3DCh] BYREF
  PVOID v90; // [rsp+110h] [rbp-3D8h]
  int *v91; // [rsp+118h] [rbp-3D0h]
  CFveAutoPtr *v92; // [rsp+120h] [rbp-3C8h]
  int *v93; // [rsp+128h] [rbp-3C0h]
  __int64 v94; // [rsp+130h] [rbp-3B8h] BYREF
  __int64 v95; // [rsp+138h] [rbp-3B0h] BYREF
  int v96; // [rsp+140h] [rbp-3A8h]
  struct _CRED_PROV_CREDENTIAL *v97; // [rsp+148h] [rbp-3A0h] BYREF
  __int64 v98; // [rsp+150h] [rbp-398h] BYREF
  _OWORD v99[2]; // [rsp+158h] [rbp-390h] BYREF
  PULONG ProfileBufferLength; // [rsp+178h] [rbp-370h]
  PVOID *ProfileBuffer; // [rsp+180h] [rbp-368h]
  _TOKEN_SOURCE *v102; // [rsp+188h] [rbp-360h]
  int *v103; // [rsp+190h] [rbp-358h]
  __int64 v104; // [rsp+198h] [rbp-350h]
  PQUOTA_LIMITS Quotas; // [rsp+1A0h] [rbp-348h]
  struct _WLSM_GLOBAL_CONTEXT *v106; // [rsp+1A8h] [rbp-340h]
  const char *v107; // [rsp+1B0h] [rbp-338h]
  __int64 v108; // [rsp+1B8h] [rbp-330h]
  __int64 v109; // [rsp+1C0h] [rbp-328h]
  _STRING DestinationString; // [rsp+1C8h] [rbp-320h] BYREF
  int v111; // [rsp+1D8h] [rbp-310h] BYREF
  int v112; // [rsp+1DCh] [rbp-30Ch]
  _TOKEN_SOURCE SourceContext; // [rsp+1E8h] [rbp-300h] BYREF
  _WORD v114[2]; // [rsp+1F8h] [rbp-2F0h] BYREF
  int v115; // [rsp+1FCh] [rbp-2ECh]
  __int128 v116; // [rsp+200h] [rbp-2E8h]
  int v117; // [rsp+210h] [rbp-2D8h]
  _BYTE v118[320]; // [rsp+220h] [rbp-2C8h] BYREF
  _BYTE v119[240]; // [rsp+360h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+0h]

  v97 = a4;
  LogonType = a2;
  v106 = a1;
  LogonId = a5;
  Token = a6;
  Quotas = a7;
  ProfileBuffer = a8;
  ProfileBufferLength = a9;
  v68 = a10;
  v91 = a10;
  v103 = SubStatus;
  v98 = (__int64)a12;
  v16 = 0LL;
  v69 = 0;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  v90 = (PVOID)*((_QWORD *)a4 + 2);
  AuthenticationInformationLength = *((_DWORD *)a4 + 2);
  v17 = 0LL;
  LocalGroups = 0LL;
  v82 = 0;
  v83 = 0;
  v89 = 0;
  v88 = 0;
  LODWORD(LsaHandle) = 0;
  v92 = 0LL;
  v18 = 0LL;
  v76 = 0LL;
  *a12 = 0;
  *a10 = 0;
  *SubStatus = 0;
  wil::srwlock::lock_shared(*(_QWORD *)a1 + 64LL, &v111);
  v20 = *(_QWORD *)(*(_QWORD *)a1 + 328LL);
  if ( v20 )
  {
    if ( (unsigned int)dword_1400C6190 > 5
      && (qword_1400C61A0 & 0x200000000000LL) != 0
      && (qword_1400C61A8 & 0x200000000000LL) == qword_1400C61A8 )
    {
      v77 = a2;
      v75 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
      v94 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (unsigned int)&dword_1400C6190,
        (unsigned int)&unk_1400AE71E,
        v20 + 8,
        v19,
        (__int64)&v94,
        (__int64)&v75,
        (__int64)&v77);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x663,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL,
      AuthenticationInformation);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v111);
  WinlogonProvider::AuthenticateUser::AuthenticateUser((WinlogonProvider::AuthenticateUser *)v118);
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    v70 = 1;
    v66 = WinlogonProvider::AuthenticateUser::Start<>((WinlogonProvider::AuthenticateUser *)v119);
    WinlogonProvider::AuthenticateUser::operator=(v118, v66);
    WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v119);
  }
  else
  {
    v70 = 0;
  }
  if ( a2 != 2 && a2 != 7 && (a2 <= 9 || a2 > 11 && a2 != 13) )
    goto LABEL_12;
  if ( !(unsigned int)GetMaxDevicePasswordFailedAttempts(0LL, v21, v22) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    }
LABEL_12:
    v23 = 0;
    goto LABEL_13;
  }
  v23 = 1;
LABEL_13:
  v75 = v23;
  if ( !v23 )
    goto LABEL_14;
  v77 = 0;
  v47 = WLAlloc(0x88uLL);
  v18 = (CFveAutoPtr *)v47;
  v76 = (CFveAutoPtr *)v47;
  if ( !v47 )
  {
    IsKnownAuthenticationPackage = 14;
    v69 = 14;
    v48 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v49 = 11LL;
    goto LABEL_72;
  }
  *v47 = 0LL;
  v47[1] = 0LL;
  *((_DWORD *)v47 + 4) = 0;
  v47[3] = 0LL;
  v47[4] = 0LL;
  *(_QWORD *)((char *)v47 + 108) = 0LL;
  v47[15] = 0LL;
  v47[16] = 0LL;
  memset_0(v47 + 5, 0, 0x44uLL);
  v92 = v18;
  v51 = CFveAutoPtr::Initialize(v18, v50, &v77);
  v69 = v51;
  if ( v51 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v51);
    }
    if ( !v77 )
      WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v51);
    v69 = 0;
  }
  IsKnownAuthenticationPackage = EASTamperingDetected(v18, (int *)&LsaHandle);
  v69 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v48 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v49 = 13LL;
LABEL_72:
    WPP_SF_D(*((_QWORD *)v48 + 2), v49, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, IsKnownAuthenticationPackage);
LABEL_89:
    v40 = v68;
LABEL_90:
    v45 = SubStatus;
    goto LABEL_212;
  }
  if ( (_DWORD)LsaHandle )
  {
    IsKnownAuthenticationPackage = 5;
LABEL_88:
    v69 = IsKnownAuthenticationPackage;
    goto LABEL_89;
  }
LABEL_14:
  LODWORD(LsaHandle) = 0;
  v24 = 0;
  v96 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   AuthenticationPackage,
                                   (int *)&LsaHandle);
  v69 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v48 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v49 = 14LL;
    goto LABEL_72;
  }
  v26 = AuthenticationInformationLength;
  if ( (_DWORD)LsaHandle )
  {
    if ( AuthenticationInformationLength < 4 )
    {
      IsKnownAuthenticationPackage = 87;
      v69 = 87;
      v52 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_89;
      }
      v53 = 15LL;
LABEL_99:
      WPP_SF_l(
        *((_QWORD *)v52 + 2),
        v53,
        &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
        AuthenticationInformationLength);
      goto LABEL_89;
    }
    v27 = (_LUID *)v90;
    if ( *(_DWORD *)v90 == 513 )
    {
      v24 = 1;
      v96 = 1;
    }
  }
  else
  {
    v27 = (_LUID *)v90;
  }
  if ( !(_DWORD)LsaHandle || v24 )
    goto LABEL_24;
  if ( AuthenticationInformationLength < 4 )
  {
    IsKnownAuthenticationPackage = 87;
    v69 = 87;
    v52 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v53 = 16LL;
    goto LABEL_99;
  }
  if ( v27->LowPart != 2 )
  {
    switch ( v27->LowPart )
    {
      case 6u:
      case 0xDu:
        goto LABEL_23;
      case 7u:
        if ( LogonType == Unlock )
        {
          if ( AuthenticationInformationLength >= 0x40 )
          {
            v27[7] = *LogonId;
            goto LABEL_24;
          }
          IsKnownAuthenticationPackage = 87;
          v69 = 87;
          v52 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v53 = 18LL;
            goto LABEL_99;
          }
        }
        else
        {
          IsKnownAuthenticationPackage = 87;
          v69 = 87;
          v54 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v55 = 17LL;
            goto LABEL_111;
          }
        }
        goto LABEL_89;
      case 8u:
        if ( LogonType == Unlock )
        {
          if ( AuthenticationInformationLength >= 0x30 )
          {
            v27[5] = *LogonId;
            goto LABEL_24;
          }
          IsKnownAuthenticationPackage = 87;
          v69 = 87;
          v52 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v53 = 20LL;
            goto LABEL_99;
          }
        }
        else
        {
          IsKnownAuthenticationPackage = 87;
          v69 = 87;
          v54 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v55 = 19LL;
            goto LABEL_111;
          }
        }
        goto LABEL_89;
      case 0xAu:
        goto LABEL_151;
      case 0xBu:
        if ( LogonType == Unlock )
        {
          if ( AuthenticationInformationLength >= 0x28 )
          {
            v27[4] = *LogonId;
LABEL_151:
            if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v27, v26) )
              goto LABEL_24;
            IsKnownAuthenticationPackage = 87;
            v69 = 87;
            v54 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v55 = 25LL;
              goto LABEL_111;
            }
          }
          else
          {
            IsKnownAuthenticationPackage = 87;
            v69 = 87;
            v52 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v53 = 24LL;
              goto LABEL_99;
            }
          }
        }
        else
        {
          IsKnownAuthenticationPackage = 87;
          v69 = 87;
          v54 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v55 = 23LL;
            goto LABEL_111;
          }
        }
        goto LABEL_89;
      case 0xFu:
        if ( LogonType == Unlock )
        {
          if ( AuthenticationInformationLength >= 0x50 )
          {
            v27[9] = *LogonId;
            goto LABEL_24;
          }
          IsKnownAuthenticationPackage = 87;
          v69 = 87;
          v52 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v53 = 22LL;
            goto LABEL_99;
          }
        }
        else
        {
          IsKnownAuthenticationPackage = 87;
          v69 = 87;
          v54 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v55 = 21LL;
            goto LABEL_111;
          }
        }
        break;
      default:
        goto LABEL_24;
    }
    goto LABEL_89;
  }
LABEL_23:
  if ( LogonType == Unlock )
  {
    IsKnownAuthenticationPackage = 87;
    v69 = 87;
    v54 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v55 = 26LL;
LABEL_111:
      WPP_SF_(*((_QWORD *)v54 + 2), v55, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
    goto LABEL_89;
  }
LABEL_24:
  ProcessHeap = GetProcessHeap();
  v29 = 8LL;
  v30 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  v17 = v30;
  LocalGroups = v30;
  if ( !v30 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
    IsKnownAuthenticationPackage = 14;
    goto LABEL_88;
  }
  v30->GroupCount = 2;
  v30->Groups[0].Sid = a3;
  v30->Groups[0].Attributes = -1073741817;
  *(_QWORD *)&v30[1].GroupCount = g_pSidLocal;
  LODWORD(v30[1].Groups[0].Sid) = 7;
  v93 = &v111;
  v81 = 16;
  v111 = 2;
  v112 = 16777343;
  if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId && *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) != 3 )
  {
    LODWORD(v94) = 0;
    InformationW = 0;
    memset(v99, 0, sizeof(v99));
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
    {
      AuthenticationInformation = 32;
      InformationW = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, v99);
    }
    LOBYTE(v112) = 0;
    HIBYTE(v112) = 0;
    if ( InformationW )
    {
      if ( LOWORD(v99[0]) == 2 )
      {
        LOWORD(v111) = v99[0];
        HIWORD(v111) = WORD2(v99[0]);
        v112 = DWORD2(v99[0]);
      }
      else if ( LOWORD(v99[0]) == 23 )
      {
        v114[0] = v99[0];
        v115 = DWORD2(v99[0]);
        v114[1] = WORD2(v99[0]);
        v117 = HIDWORD(v99[1]);
        v116 = *(_OWORD *)((char *)v99 + 12);
        v93 = (int *)v114;
        v81 = 28;
      }
    }
  }
  v31 = 0;
  v80 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::GetLsaHandle(*(CGlobalStore **)a1, &LsaHandle);
  v69 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v57 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_178;
    }
    v58 = 28LL;
    goto LABEL_177;
  }
  v32 = 2147483646LL;
  v109 = 2147483646LL;
  v33 = "User32  ";
  v107 = "User32  ";
  v108 = 8LL;
  p_SourceContext = &SourceContext;
  v102 = &SourceContext;
  v35 = 0LL;
  v104 = 0LL;
  while ( v29 )
  {
    if ( !v32 )
      goto LABEL_33;
    v36 = *v33;
    if ( !*v33 )
      goto LABEL_33;
    v107 = ++v33;
    p_SourceContext->SourceName[0] = v36;
    p_SourceContext = (_TOKEN_SOURCE *)((char *)p_SourceContext + 1);
    v102 = p_SourceContext;
    v108 = --v29;
    v109 = --v32;
    v104 = ++v35;
  }
  p_SourceContext = (_TOKEN_SOURCE *)((char *)p_SourceContext - 1);
  v102 = p_SourceContext;
  v104 = v35 - 1;
LABEL_33:
  p_SourceContext->SourceName[0] = 0;
  LocallyUniqueId = NtAllocateLocallyUniqueId(&SourceContext.SourceIdentifier);
  IsKnownAuthenticationPackage = RtlNtStatusToDosError(LocallyUniqueId);
  v69 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v57 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_178;
    }
    v58 = 29LL;
LABEL_177:
    WPP_SF_D(*((_QWORD *)v57 + 2), v58, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, IsKnownAuthenticationPackage);
LABEL_178:
    v17 = LocalGroups;
    v18 = v76;
    goto LABEL_89;
  }
  if ( (unsigned int)LogonType <= RemoteInteractive )
  {
    v38 = 1156;
    if ( _bittest(&v38, LogonType) )
    {
      v31 = 128;
      v80 = 128;
    }
  }
  v39 = *(_DWORD *)v97;
  if ( (*(_DWORD *)v97 & 1) != 0 )
  {
    v31 |= 0x100u;
    v80 = v31;
  }
  if ( (v39 & 2) != 0 )
  {
    v31 |= 0x2000u;
    v80 = v31;
  }
  RtlInitString(&DestinationString, "Winlogon");
  if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() || !IsUserManagerServiceAvailable() )
  {
    SeciAllocateAndSetIPAddress(v93, v81, &v82);
    SeciAllocateAndSetCallFlags(v31, &v83);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
    v17 = LocalGroups;
    v59 = LsaLogonUser(
            LsaHandle,
            &DestinationString,
            LogonType,
            AuthenticationPackage,
            v90,
            AuthenticationInformationLength,
            LocalGroups,
            &SourceContext,
            ProfileBuffer,
            ProfileBufferLength,
            LogonId,
            Token,
            Quotas,
            SubStatus);
    v40 = v68;
    *v68 = v59;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        34LL,
        &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
        v59,
        *SubStatus);
    }
    *(_DWORD *)v98 = 1;
    goto LABEL_52;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  v40 = v68;
  v17 = LocalGroups;
  AuthenticationInformation = AuthenticationInformationLength;
  v41 = UMgrLogonUser(&DestinationString, (unsigned int)LogonType, AuthenticationPackage, v90);
  v42 = v41;
  if ( v41 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgs("usermgr.dll", (unsigned int)v41, (unsigned int)*v68);
    IsKnownAuthenticationPackage = (unsigned __int16)v42;
    if ( (v42 & 0x1FFF0000) != 0x70000 )
      IsKnownAuthenticationPackage = v42;
    v69 = IsKnownAuthenticationPackage;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v42);
    }
    v18 = v76;
    goto LABEL_90;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32LL,
      &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
      (unsigned int)*v68,
      *SubStatus);
  }
LABEL_52:
  wil::srwlock::lock_shared(*(_QWORD *)a1 + 64LL, &v97);
  v44 = *(_QWORD *)(*(_QWORD *)a1 + 328LL);
  if ( v44 )
  {
    if ( (unsigned int)dword_1400C6190 > 5
      && (qword_1400C61A0 & 0x200000000000LL) != 0
      && (qword_1400C61A8 & 0x200000000000LL) == qword_1400C61A8 )
    {
      LogonType = *SubStatus;
      v72[0] = *v40 >= 0;
      LODWORD(v68) = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
      v98 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (unsigned int)&dword_1400C6190,
        (unsigned int)&unk_1400AE2C2,
        v44 + 8,
        v43,
        (__int64)&v98,
        (__int64)&v68,
        (__int64)v72,
        (__int64)&LogonType);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x663,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL,
      AuthenticationInformation);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v97);
  v45 = SubStatus;
  if ( *v40 >= 0 )
  {
    v46 = (unsigned int)*SubStatus;
    if ( (int)(v46 + 0x80000000) >= 0 && (_DWORD)v46 != -1073741232 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(v46, SubStatus);
      v45 = SubStatus;
    }
  }
  AuthenticationPackage = 0;
  if ( v75 )
  {
    if ( !CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)a1, &v89)
      && !CGlobalStore::GetMsv10Package(*(CGlobalStore **)a1, &v88) )
    {
      v60 = EASApplyLogonPolicy(
              LsaHandle,
              v89,
              v88,
              v90,
              AuthenticationInformationLength,
              *v40,
              v92,
              *Token,
              (int *)&AuthenticationPackage);
      if ( v60 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v60);
        }
      }
    }
    v45 = SubStatus;
  }
  *(_DWORD *)(*((_QWORD *)a1 + 2) + 304LL) = AuthenticationPackage;
  v18 = v76;
LABEL_212:
  if ( IsKnownAuthenticationPackage )
  {
    *v40 = -1073741715;
    *v45 = -1073741595;
  }
  else if ( *v40 < 0 )
  {
    IsKnownAuthenticationPackage = RtlNtStatusToDosError(*v40);
  }
  if ( v17 )
  {
    v61 = GetProcessHeap();
    HeapFree(v61, 0, v17);
  }
  v62 = v92;
  if ( v92 )
    CFveAutoPtr::Free(v92);
  if ( v18 )
    UHHeapFree((void **)&v76);
  if ( v82 || v83 )
    SeciFreeCallContext(v62, v45);
  wil::srwlock::lock_shared(*(_QWORD *)a1 + 64LL, &Token);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 328LL) )
  {
    v64 = 0;
    v16 = *(_QWORD *)(*(_QWORD *)a1 + 328LL);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x663,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL,
      AuthenticationInformation);
    v64 = -2147418113;
  }
  if ( v64 >= 0
    && v16
    && (unsigned int)dword_1400C6190 > 5
    && (qword_1400C61A0 & 0x200000000000LL) != 0
    && (qword_1400C61A8 & 0x200000000000LL) == qword_1400C61A8 )
  {
    v84 = IsKnownAuthenticationPackage;
    v85 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
    v95 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (unsigned int)&dword_1400C6190,
      (unsigned int)&unk_1400AE275,
      v16 + 8,
      v63,
      (__int64)&v95,
      (__int64)&v85,
      (__int64)&v84);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&Token);
  if ( v70 )
    WinlogonProvider::AuthenticateUser::Stop((WinlogonProvider::AuthenticateUser *)v118, *v40, *SubStatus);
  WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v118);
  return IsKnownAuthenticationPackage;
}
