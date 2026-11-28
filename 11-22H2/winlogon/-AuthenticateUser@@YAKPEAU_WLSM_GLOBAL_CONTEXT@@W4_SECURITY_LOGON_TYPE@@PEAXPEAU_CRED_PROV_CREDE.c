/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140020FE0
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005A00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026D40 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x14000121C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlg.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@5@Z @ 0x14000148C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$0_ea_14000148C.c)
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x1400126C8 (GetMaxDevicePasswordFailedAttempts.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14001ECBC (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x1400201A0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140022608 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400226C0 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14002280C (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     WPP_SF_dd @ 0x140022A18 (WPP_SF_dd.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140025BEC (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032BB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x140040874 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140040BF8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140044F90 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140045168 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140045DE8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_140045DE8.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x140045F60 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 *     ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ @ 0x14004D3D0 (--$Start@$$V@AuthenticateUser@WinlogonProvider@@SA-AV01@XZ.c)
 *     ??0AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x14004E868 (--0AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     ??1AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x14004EDA8 (--1AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     ??4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x1400895D0 (--4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x14008BF64 (-Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z.c)
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x14008D074 (-ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x1400A4FC4 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x1400A526C (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x1400AD81C (-Free@CFveAutoPtr@@AEAAXXZ.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x1400ADF28 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B2B18 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall AuthenticateUser(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        __int32 a2,
        void *a3,
        struct _CRED_PROV_CREDENTIAL *a4,
        struct _LUID *a5,
        void **a6,
        struct _QUOTA_LIMITS *a7,
        void **a8,
        unsigned int *a9,
        int *a10,
        int *a11,
        int *a12)
{
  __int64 v16; // r13
  struct CFveAutoPtr *v17; // r14
  __int64 v18; // rbx
  __int64 v19; // rax
  int v21; // eax
  char *v22; // rax
  __int64 v23; // rdx
  ULONG v24; // ebx
  CUser *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  unsigned int v28; // eax
  unsigned int v29; // ebx
  unsigned int v30; // eax
  BOOL v31; // edi
  unsigned int IsKnownAuthenticationPackage; // eax
  ULONG v33; // r8d
  CUser *v34; // rcx
  __int64 v35; // rdx
  _LUID *v36; // r9
  CUser *v37; // rcx
  __int64 v38; // rdx
  HANDLE ProcessHeap; // rax
  __int64 v40; // rdi
  _TOKEN_GROUPS *v41; // rax
  _TOKEN_GROUPS *v42; // r12
  ULONG ActiveConsoleId; // eax
  __int64 v44; // rdx
  struct _PEB *v45; // rcx
  int v46; // ebx
  int *v47; // r12
  unsigned int v48; // r15d
  unsigned int v49; // r14d
  ULONG v50; // eax
  CUser *v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  const char *v54; // r8
  _TOKEN_SOURCE *p_SourceContext; // rax
  __int64 v56; // r9
  char v57; // dl
  NTSTATUS LocallyUniqueId; // eax
  SECURITY_LOGON_TYPE v59; // edi
  int v60; // eax
  int v61; // eax
  ULONG v62; // r15d
  int v63; // eax
  ULONG v64; // edi
  int *v65; // r15
  int v66; // r14d
  PNTSTATUS v67; // r14
  __int64 v68; // rdi
  __int64 v69; // rcx
  struct _WLSM_GLOBAL_CONTEXT *v70; // rdi
  unsigned int v71; // eax
  int *v72; // rsi
  HANDLE v73; // rax
  __int64 v74; // rax
  __int64 v75; // rcx
  int v76; // eax
  int AuthenticationInformation; // [rsp+20h] [rbp-4E8h]
  _TOKEN_GROUPS *LocalGroups; // [rsp+A0h] [rbp-468h]
  char v81; // [rsp+ACh] [rbp-45Ch]
  bool v82[3]; // [rsp+ADh] [rbp-45Bh] BYREF
  ULONG AuthenticationInformationLength; // [rsp+B0h] [rbp-458h] BYREF
  ULONG AuthenticationPackage; // [rsp+B4h] [rbp-454h] BYREF
  unsigned int v85; // [rsp+B8h] [rbp-450h] BYREF
  struct CFveAutoPtr *v86; // [rsp+C0h] [rbp-448h] BYREF
  int v87; // [rsp+C8h] [rbp-440h] BYREF
  PVOID v88; // [rsp+D0h] [rbp-438h] BYREF
  HANDLE LsaHandle; // [rsp+D8h] [rbp-430h] BYREF
  PNTSTATUS SubStatus; // [rsp+E0h] [rbp-428h]
  int v91; // [rsp+E8h] [rbp-420h]
  int v92; // [rsp+ECh] [rbp-41Ch]
  int v93; // [rsp+F0h] [rbp-418h] BYREF
  int v94; // [rsp+F4h] [rbp-414h] BYREF
  ULONG v95; // [rsp+F8h] [rbp-410h] BYREF
  unsigned int v96; // [rsp+FCh] [rbp-40Ch] BYREF
  PHANDLE Token; // [rsp+100h] [rbp-408h] BYREF
  SECURITY_LOGON_TYPE LogonType; // [rsp+108h] [rbp-400h] BYREF
  PLUID LogonId; // [rsp+110h] [rbp-3F8h]
  unsigned int v100; // [rsp+118h] [rbp-3F0h] BYREF
  unsigned int v101; // [rsp+11Ch] [rbp-3ECh] BYREF
  int *v102; // [rsp+120h] [rbp-3E8h]
  CFveAutoPtr *v103; // [rsp+128h] [rbp-3E0h]
  int *v104; // [rsp+130h] [rbp-3D8h]
  __int64 v105; // [rsp+138h] [rbp-3D0h] BYREF
  __int64 v106; // [rsp+140h] [rbp-3C8h] BYREF
  BOOL v107; // [rsp+148h] [rbp-3C0h]
  _BYTE v108[8]; // [rsp+150h] [rbp-3B8h] BYREF
  PVOID **v109; // [rsp+158h] [rbp-3B0h] BYREF
  __int64 v110; // [rsp+160h] [rbp-3A8h] BYREF
  _OWORD v111[2]; // [rsp+168h] [rbp-3A0h] BYREF
  _TOKEN_SOURCE *v112; // [rsp+188h] [rbp-380h]
  __int64 v113; // [rsp+190h] [rbp-378h]
  PQUOTA_LIMITS Quotas; // [rsp+198h] [rbp-370h]
  PULONG ProfileBufferLength; // [rsp+1A0h] [rbp-368h]
  int *v116; // [rsp+1A8h] [rbp-360h]
  const char *v117; // [rsp+1B0h] [rbp-358h]
  __int64 v118; // [rsp+1B8h] [rbp-350h]
  __int64 v119; // [rsp+1C0h] [rbp-348h]
  struct _WLSM_GLOBAL_CONTEXT *v120; // [rsp+1C8h] [rbp-340h]
  _STRING DestinationString; // [rsp+1D0h] [rbp-338h] BYREF
  int v122[2]; // [rsp+1E0h] [rbp-328h] BYREF
  _TOKEN_SOURCE SourceContext; // [rsp+1F0h] [rbp-318h] BYREF
  PVOID *ProfileBuffer[2]; // [rsp+200h] [rbp-308h] BYREF
  _BYTE v125[16]; // [rsp+210h] [rbp-2F8h] BYREF
  _WORD v126[2]; // [rsp+220h] [rbp-2E8h] BYREF
  int v127; // [rsp+224h] [rbp-2E4h]
  __int128 v128; // [rsp+228h] [rbp-2E0h]
  int v129; // [rsp+238h] [rbp-2D0h]
  _BYTE v130[320]; // [rsp+240h] [rbp-2C8h] BYREF
  _BYTE v131[240]; // [rsp+380h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  v109 = (PVOID **)a4;
  LogonType = a2;
  v120 = a1;
  LogonId = a5;
  Token = a6;
  Quotas = a7;
  ProfileBuffer[0] = a8;
  ProfileBufferLength = a9;
  v102 = a10;
  SubStatus = a11;
  v116 = a11;
  v110 = (__int64)a12;
  v16 = 0LL;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  v88 = (PVOID)*((_QWORD *)a4 + 2);
  AuthenticationInformationLength = *((_DWORD *)a4 + 2);
  LocalGroups = 0LL;
  v93 = 0;
  v94 = 0;
  v101 = 0;
  v100 = 0;
  LODWORD(LsaHandle) = 0;
  v103 = 0LL;
  v17 = 0LL;
  v86 = 0LL;
  *a12 = 0;
  *a10 = 0;
  *a11 = 0;
  wil::srwlock::lock_shared(*(_QWORD *)a1 + 64LL, v108);
  v18 = *(_QWORD *)(*(_QWORD *)a1 + 328LL);
  if ( v18 )
  {
    WLGetTSActivityId(&SourceContext);
    if ( (unsigned int)dword_1400DD788 > 5
      && (qword_1400DD798 & 0x200000000000LL) != 0
      && (qword_1400DD7A0 & 0x200000000000LL) == qword_1400DD7A0 )
    {
      v87 = a2;
      v85 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
      v105 = 0x1000000LL;
      *(_QWORD *)v122 = &SourceContext;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v85,
        (int)&unk_1400C54BD,
        v18 + 8,
        (int)&SourceContext,
        (__int64 *)v122,
        (__int64)&v105,
        (__int64)&v85,
        (__int64)&v87);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63E,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL,
      AuthenticationInformation);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v108);
  WinlogonProvider::AuthenticateUser::AuthenticateUser((WinlogonProvider::AuthenticateUser *)v130);
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    v81 = 1;
    v19 = WinlogonProvider::AuthenticateUser::Start<>((WinlogonProvider::AuthenticateUser *)v131);
    WinlogonProvider::AuthenticateUser::operator=(v130, v19);
    WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v131);
  }
  else
  {
    v81 = 0;
  }
  if ( a2 == 2 || a2 == 7 || a2 == 10 || a2 == 11 || a2 == 13 )
  {
    if ( (unsigned int)GetMaxDevicePasswordFailedAttempts(0LL) )
    {
      v21 = 1;
      v85 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
      }
      v21 = 0;
      v85 = 0;
    }
  }
  else
  {
    v21 = 0;
    v85 = 0;
  }
  if ( v21 )
  {
    v87 = 0;
    v22 = (char *)WLAlloc(0x88uLL);
    v17 = (struct CFveAutoPtr *)v22;
    v86 = (struct CFveAutoPtr *)v22;
    if ( !v22 )
    {
      v24 = 14;
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 )
        goto LABEL_216;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        v42 = 0LL;
        v70 = a1;
        v65 = a10;
        goto LABEL_219;
      }
      v26 = 24LL;
      v27 = 14LL;
      goto LABEL_32;
    }
    *(_QWORD *)v22 = 0LL;
    *((_QWORD *)v22 + 1) = 0LL;
    *((_DWORD *)v22 + 4) = 0;
    *((_QWORD *)v22 + 3) = 0LL;
    *((_QWORD *)v22 + 4) = 0LL;
    *(_QWORD *)(v22 + 108) = 0LL;
    *((_QWORD *)v22 + 15) = 0LL;
    *((_QWORD *)v22 + 16) = 0LL;
    *(_OWORD *)(v22 + 40) = 0LL;
    *(_OWORD *)(v22 + 56) = 0LL;
    *(_OWORD *)(v22 + 72) = 0LL;
    *(_OWORD *)(v22 + 88) = 0LL;
    *((_DWORD *)v22 + 26) = 0;
    v103 = (CFveAutoPtr *)v22;
    v28 = CFveAutoPtr::Initialize((CFveAutoPtr *)v22, v23, &v87);
    v29 = v28;
    if ( v28 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v28);
      }
      if ( !v87 )
        WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v29);
    }
    v30 = EASTamperingDetected(v17, (int *)&LsaHandle);
    v24 = v30;
    if ( v30 )
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_216;
      }
      v26 = 26LL;
      v27 = v30;
      goto LABEL_32;
    }
    if ( (_DWORD)LsaHandle )
    {
      v24 = 5;
      goto LABEL_216;
    }
  }
  LODWORD(LsaHandle) = 0;
  v31 = 0;
  v107 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   AuthenticationPackage,
                                   (int *)&LsaHandle);
  v24 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_216;
    }
    v26 = 27LL;
    v27 = IsKnownAuthenticationPackage;
LABEL_32:
    WPP_SF_D(*((_QWORD *)v25 + 2), v26, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v27);
    goto LABEL_216;
  }
  v33 = AuthenticationInformationLength;
  if ( (_DWORD)LsaHandle )
  {
    if ( AuthenticationInformationLength < 4 )
    {
      v24 = 87;
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_216;
      }
      v35 = 28LL;
      goto LABEL_58;
    }
    v36 = (_LUID *)v88;
    v31 = *(_DWORD *)v88 == 513;
    v107 = v31;
  }
  else
  {
    v36 = (_LUID *)v88;
  }
  if ( (_DWORD)LsaHandle && !v31 )
  {
    if ( AuthenticationInformationLength >= 4 )
    {
      v23 = (__int64)&_ImageBase;
      switch ( v36->LowPart )
      {
        case 2u:
        case 6u:
        case 0xDu:
          if ( a2 != 7 )
            goto LABEL_81;
          v24 = 87;
          v37 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_216;
          }
          v38 = 39LL;
          goto LABEL_74;
        case 7u:
          if ( a2 == 7 )
          {
            if ( AuthenticationInformationLength >= 0x40 )
            {
              v36[7] = *LogonId;
              goto LABEL_81;
            }
            v24 = 87;
            v34 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v35 = 31LL;
              goto LABEL_58;
            }
          }
          else
          {
            v24 = 87;
            v37 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v38 = 30LL;
              goto LABEL_74;
            }
          }
          goto LABEL_216;
        case 8u:
          if ( a2 == 7 )
          {
            if ( AuthenticationInformationLength >= 0x30 )
            {
              v36[5] = *LogonId;
              goto LABEL_81;
            }
            v24 = 87;
            v34 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v35 = 33LL;
              goto LABEL_58;
            }
          }
          else
          {
            v24 = 87;
            v37 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v38 = 32LL;
              goto LABEL_74;
            }
          }
          goto LABEL_216;
        case 0xAu:
          goto LABEL_120;
        case 0xBu:
          if ( a2 == 7 )
          {
            if ( AuthenticationInformationLength >= 0x28 )
            {
              v36[4] = *LogonId;
LABEL_120:
              if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v36, v33) )
                goto LABEL_81;
              v24 = 87;
              v37 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v38 = 38LL;
                goto LABEL_74;
              }
            }
            else
            {
              v24 = 87;
              v34 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v35 = 37LL;
                goto LABEL_58;
              }
            }
          }
          else
          {
            v24 = 87;
            v37 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v38 = 36LL;
              goto LABEL_74;
            }
          }
          goto LABEL_216;
        case 0xFu:
          if ( a2 == 7 )
          {
            if ( AuthenticationInformationLength >= 0x50 )
            {
              v36[9] = *LogonId;
              goto LABEL_81;
            }
            v24 = 87;
            v34 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v35 = 35LL;
              goto LABEL_58;
            }
          }
          else
          {
            v24 = 87;
            v37 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v38 = 34LL;
LABEL_74:
              WPP_SF_(*((_QWORD *)v37 + 2), v38, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
            }
          }
          break;
        default:
          goto LABEL_81;
      }
      goto LABEL_216;
    }
    v24 = 87;
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_216:
      v42 = LocalGroups;
LABEL_217:
      v65 = a10;
LABEL_218:
      v70 = a1;
      goto LABEL_219;
    }
    v35 = 29LL;
LABEL_58:
    WPP_SF_l(*((_QWORD *)v34 + 2), v35, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    goto LABEL_216;
  }
LABEL_81:
  ProcessHeap = GetProcessHeap();
  v40 = 8LL;
  v41 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  v42 = v41;
  LocalGroups = v41;
  if ( !v41 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v24 = 14;
    goto LABEL_217;
  }
  v41->GroupCount = 2;
  v41->Groups[0].Sid = a3;
  v41->Groups[0].Attributes = -1073741817;
  *(_QWORD *)&v41[1].GroupCount = g_pSidLocal;
  LODWORD(v41[1].Groups[0].Sid) = 7;
  v104 = v122;
  v91 = 16;
  v122[0] = 2;
  v122[1] = 16777343;
  ActiveConsoleId = RtlGetActiveConsoleId();
  v45 = NtCurrentPeb();
  if ( ActiveConsoleId != v45->SessionId && *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) != 3 )
  {
    LODWORD(v105) = 0;
    v46 = 0;
    memset(v111, 0, sizeof(v111));
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v45, v44) )
      v46 = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, v111, 32, &v105);
    LOBYTE(v122[1]) = 0;
    HIBYTE(v122[1]) = 0;
    if ( v46 )
    {
      if ( LOWORD(v111[0]) == 2 )
      {
        LOWORD(v122[0]) = v111[0];
        HIWORD(v122[0]) = WORD2(v111[0]);
        v122[1] = DWORD2(v111[0]);
      }
      else if ( LOWORD(v111[0]) == 23 )
      {
        v126[0] = v111[0];
        v127 = DWORD2(v111[0]);
        v126[1] = WORD2(v111[0]);
        v129 = HIDWORD(v111[1]);
        v128 = *(_OWORD *)((char *)v111 + 12);
        v47 = (int *)v126;
        v104 = (int *)v126;
        v48 = 28;
        v91 = 28;
        goto LABEL_140;
      }
    }
  }
  v48 = v91;
  v47 = v104;
LABEL_140:
  v49 = 0;
  v92 = 0;
  v50 = CGlobalStore::GetLsaHandle(*(CGlobalStore **)a1, &LsaHandle);
  v24 = v50;
  if ( v50 )
  {
    v51 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_146;
    }
    v52 = 41LL;
LABEL_145:
    WPP_SF_D(*((_QWORD *)v51 + 2), v52, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v50);
LABEL_146:
    v17 = v86;
    goto LABEL_216;
  }
  v53 = 2147483646LL;
  v119 = 2147483646LL;
  v54 = "User32  ";
  v117 = "User32  ";
  v118 = 8LL;
  p_SourceContext = &SourceContext;
  v112 = &SourceContext;
  v56 = 0LL;
  v113 = 0LL;
  while ( v40 )
  {
    if ( !v53 )
      goto LABEL_154;
    v57 = *v54;
    if ( !*v54 )
      goto LABEL_154;
    v117 = ++v54;
    p_SourceContext->SourceName[0] = v57;
    p_SourceContext = (_TOKEN_SOURCE *)((char *)p_SourceContext + 1);
    v112 = p_SourceContext;
    v118 = --v40;
    v119 = --v53;
    v113 = ++v56;
  }
  p_SourceContext = (_TOKEN_SOURCE *)((char *)p_SourceContext - 1);
  v112 = p_SourceContext;
  v113 = v56 - 1;
LABEL_154:
  p_SourceContext->SourceName[0] = 0;
  LocallyUniqueId = NtAllocateLocallyUniqueId(&SourceContext.SourceIdentifier);
  v50 = RtlNtStatusToDosError(LocallyUniqueId);
  v24 = v50;
  if ( v50 )
  {
    v51 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_146;
    }
    v52 = 42LL;
    goto LABEL_145;
  }
  v59 = LogonType;
  if ( (unsigned int)LogonType <= RemoteInteractive )
  {
    v60 = 1156;
    if ( _bittest(&v60, LogonType) )
    {
      v49 = 128;
      v92 = 128;
    }
  }
  v61 = *(_DWORD *)v109;
  if ( (*(_DWORD *)v109 & 1) != 0 )
  {
    v49 |= 0x100u;
    v92 = v49;
  }
  if ( (v61 & 2) != 0 )
  {
    v49 |= 0x2000u;
    v92 = v49;
  }
  RtlInitString(&DestinationString, "Winlogon");
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() && IsUserManagerServiceAvailable() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v42 = LocalGroups;
    v62 = AuthenticationInformationLength;
    AuthenticationInformation = AuthenticationInformationLength;
    v63 = UMgrLogonUser(&DestinationString, (unsigned int)v59, AuthenticationPackage, v88);
    v64 = v63;
    if ( v63 < 0 )
    {
      v65 = a10;
      MicrosoftTelemetryAssertTriggeredArgs("usermgr.dll", (unsigned int)v63, (unsigned int)*a10);
      v24 = (unsigned __int16)v64;
      if ( (v64 & 0x1FFF0000) != 0x70000 )
        v24 = v64;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v64);
      }
      v17 = v86;
      goto LABEL_218;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      AuthenticationInformation = *SubStatus;
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v66 = 1;
  }
  else
  {
    SeciAllocateAndSetIPAddress(v47, v48, &v93);
    SeciAllocateAndSetCallFlags(v49, &v94);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v67 = SubStatus;
    v42 = LocalGroups;
    v62 = AuthenticationInformationLength;
    *a10 = LsaLogonUser(
             LsaHandle,
             &DestinationString,
             v59,
             AuthenticationPackage,
             v88,
             AuthenticationInformationLength,
             LocalGroups,
             &SourceContext,
             ProfileBuffer[0],
             ProfileBufferLength,
             LogonId,
             Token,
             Quotas,
             SubStatus);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      AuthenticationInformation = *v67;
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v66 = 1;
    *(_DWORD *)v110 = 1;
  }
  wil::srwlock::lock_shared(*(_QWORD *)a1 + 64LL, v108);
  v68 = *(_QWORD *)(*(_QWORD *)a1 + 328LL);
  if ( v68 )
  {
    WLGetTSActivityId(ProfileBuffer);
    if ( (unsigned int)dword_1400DD788 > 5
      && (qword_1400DD798 & 0x200000000000LL) != 0
      && (qword_1400DD7A0 & 0x200000000000LL) == qword_1400DD7A0 )
    {
      LogonType = *SubStatus;
      v82[0] = *a10 >= 0;
      AuthenticationInformationLength = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
      v110 = 0x1000000LL;
      v109 = ProfileBuffer;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        AuthenticationInformationLength,
        (int)&unk_1400C5053,
        v68 + 8,
        (int)ProfileBuffer,
        (__int64 *)&v109,
        (__int64)&v110,
        (__int64)&AuthenticationInformationLength,
        (__int64)v82,
        (__int64)&LogonType);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63E,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL,
      AuthenticationInformation);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v108);
  if ( *a10 >= 0 )
  {
    v69 = (unsigned int)*SubStatus;
    v23 = 0x80000000LL;
    if ( (int)(v69 + 0x80000000) >= 0 && (_DWORD)v69 != -1073741232 )
      v66 = 0;
  }
  if ( !v66 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v69);
  AuthenticationPackage = 0;
  v70 = a1;
  if ( v85 )
  {
    if ( !CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)a1, &v101)
      && !CGlobalStore::GetMsv10Package(*(CGlobalStore **)a1, &v100) )
    {
      v71 = EASApplyLogonPolicy(LsaHandle, v101, v100, v88, v62, *a10, v103, *Token, (int *)&AuthenticationPackage);
      if ( v71 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v71);
        }
      }
    }
  }
  *(_DWORD *)(*((_QWORD *)a1 + 2) + 304LL) = AuthenticationPackage;
  v17 = v86;
  v65 = a10;
LABEL_219:
  if ( v24 )
  {
    *v65 = -1073741715;
    v72 = SubStatus;
    *SubStatus = -1073741595;
  }
  else
  {
    if ( *v65 < 0 )
      v24 = RtlNtStatusToDosError(*v65);
    v72 = SubStatus;
  }
  if ( v42 )
  {
    v73 = GetProcessHeap();
    HeapFree(v73, 0, v42);
  }
  if ( v103 )
    CFveAutoPtr::Free(v103);
  if ( v17 )
    UHHeapFree(&v86, v23);
  if ( v93 || v94 )
    SeciFreeCallContext();
  wil::srwlock::lock_shared(*(_QWORD *)v70 + 64LL, &v88);
  v74 = *(_QWORD *)v70;
  LODWORD(v70) = 0;
  v75 = *(_QWORD *)(v74 + 328);
  if ( v75 )
  {
    v70 = *(struct _WLSM_GLOBAL_CONTEXT **)(v74 + 328);
    v76 = 0;
    v16 = v75;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63E,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL,
      AuthenticationInformation);
    v76 = -2147418113;
  }
  if ( v76 >= 0 )
  {
    if ( v16 )
    {
      WLGetTSActivityId(v125);
      if ( (unsigned int)dword_1400DD788 > 5
        && (qword_1400DD798 & 0x200000000000LL) != 0
        && (qword_1400DD7A0 & 0x200000000000LL) == qword_1400DD7A0 )
      {
        v95 = v24;
        v96 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
        v106 = 0x1000000LL;
        Token = (PHANDLE)v125;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v96,
          (int)&unk_1400C4FF8,
          (_DWORD)v70 + 8,
          (int)v125,
          (__int64 *)&Token,
          (__int64)&v106,
          (__int64)&v96,
          (__int64)&v95);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v88);
  if ( v81 )
    WinlogonProvider::AuthenticateUser::Stop((WinlogonProvider::AuthenticateUser *)v130, *v65, *v72);
  WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v130);
  return v24;
}
