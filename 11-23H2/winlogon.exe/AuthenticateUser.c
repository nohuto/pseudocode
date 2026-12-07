/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ??0AuthenticateUser@WinlogonProvider@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1AuthenticateUser@WinlogonProvider@@QEAA@XZ
 *     ??4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z
 *     ?Free@CFveAutoPtr@@AEAAXXZ
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 *     ?IsUserManagerServiceAvailable@@YAHXZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     GetMaxDevicePasswordFailedAttempts
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     UHHeapFree
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 *     WPP_SF_dd
 *     WPP_SF_l
 */

__int64 __fastcall AuthenticateUser(
        RTL_SRWLOCK **a1,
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
  PVOID v16; // r13
  struct CFveAutoPtr *v17; // r14
  char *Ptr; // rbx
  WinlogonProvider::AuthenticateUser *v19; // rax
  int v21; // eax
  _QWORD *v22; // rax
  __int64 v23; // rdx
  ULONG v24; // ebx
  CUser *v25; // rcx
  unsigned __int16 v26; // dx
  int v27; // r9d
  int v28; // eax
  int v29; // ebx
  ULONG v30; // eax
  BOOL v31; // edi
  ULONG IsKnownAuthenticationPackage; // eax
  ULONG v33; // r8d
  CUser *v34; // rcx
  unsigned __int16 v35; // dx
  _LUID *v36; // r9
  CUser *v37; // rcx
  unsigned __int16 v38; // dx
  HANDLE ProcessHeap; // rax
  __int64 v40; // rdi
  _TOKEN_GROUPS *v41; // rax
  _TOKEN_GROUPS *v42; // r12
  int InformationW; // ebx
  int *v44; // r12
  unsigned int v45; // r15d
  unsigned int v46; // r14d
  int v47; // eax
  CUser *v48; // rcx
  unsigned __int16 v49; // dx
  __int64 v50; // rcx
  const char *v51; // r8
  _TOKEN_SOURCE *v52; // rax
  __int64 v53; // r9
  char v54; // dl
  NTSTATUS LocallyUniqueId; // eax
  SECURITY_LOGON_TYPE v56; // edi
  int v57; // eax
  unsigned int Data1; // eax
  ULONG v59; // r15d
  int v60; // eax
  int v61; // edi
  int *v62; // r15
  int v63; // r14d
  PNTSTATUS v64; // r14
  NTSTATUS v65; // r9d
  char *v66; // rdi
  RTL_SRWLOCK **v67; // rdi
  int v68; // eax
  int *v69; // rsi
  HANDLE v70; // rax
  RTL_SRWLOCK *v71; // rax
  char *v72; // rdi
  PVOID v73; // rcx
  int v74; // eax
  PVOID AuthenticationInformation; // [rsp+20h] [rbp-4E8h]
  PVOID AuthenticationInformationa; // [rsp+20h] [rbp-4E8h]
  PVOID AuthenticationInformationb; // [rsp+20h] [rbp-4E8h]
  PTOKEN_SOURCE SourceContext; // [rsp+38h] [rbp-4D0h]
  PVOID *ProfileBuffer; // [rsp+40h] [rbp-4C8h]
  PULONG ProfileBufferLength; // [rsp+48h] [rbp-4C0h]
  PLUID LogonId; // [rsp+50h] [rbp-4B8h]
  _TOKEN_GROUPS *LocalGroups; // [rsp+A0h] [rbp-468h]
  char v85; // [rsp+ACh] [rbp-45Ch]
  bool v86[3]; // [rsp+ADh] [rbp-45Bh] BYREF
  ULONG AuthenticationInformationLength; // [rsp+B0h] [rbp-458h] BYREF
  ULONG AuthenticationPackage; // [rsp+B4h] [rbp-454h] BYREF
  unsigned int v89; // [rsp+B8h] [rbp-450h] BYREF
  struct CFveAutoPtr *v90; // [rsp+C0h] [rbp-448h] BYREF
  int v91; // [rsp+C8h] [rbp-440h] BYREF
  PVOID v92; // [rsp+D0h] [rbp-438h] BYREF
  HANDLE LsaHandle; // [rsp+D8h] [rbp-430h] BYREF
  PNTSTATUS SubStatus; // [rsp+E0h] [rbp-428h]
  int v95; // [rsp+E8h] [rbp-420h]
  int v96; // [rsp+ECh] [rbp-41Ch]
  int v97; // [rsp+F0h] [rbp-418h] BYREF
  int v98; // [rsp+F4h] [rbp-414h] BYREF
  ULONG v99; // [rsp+F8h] [rbp-410h] BYREF
  unsigned int v100; // [rsp+FCh] [rbp-40Ch] BYREF
  PHANDLE Token; // [rsp+100h] [rbp-408h] BYREF
  SECURITY_LOGON_TYPE LogonType; // [rsp+108h] [rbp-400h] BYREF
  PLUID v103; // [rsp+110h] [rbp-3F8h]
  unsigned int v104; // [rsp+118h] [rbp-3F0h] BYREF
  unsigned int v105; // [rsp+11Ch] [rbp-3ECh] BYREF
  int *v106; // [rsp+120h] [rbp-3E8h]
  CFveAutoPtr *v107; // [rsp+128h] [rbp-3E0h]
  int *v108; // [rsp+130h] [rbp-3D8h]
  __int64 v109; // [rsp+138h] [rbp-3D0h] BYREF
  __int64 v110; // [rsp+140h] [rbp-3C8h] BYREF
  BOOL v111; // [rsp+148h] [rbp-3C0h]
  RTL_SRWLOCK *v112; // [rsp+150h] [rbp-3B8h] BYREF
  GUID *v113; // [rsp+158h] [rbp-3B0h] BYREF
  __int64 v114; // [rsp+160h] [rbp-3A8h] BYREF
  _OWORD v115[2]; // [rsp+168h] [rbp-3A0h] BYREF
  _TOKEN_SOURCE *v116; // [rsp+188h] [rbp-380h]
  __int64 v117; // [rsp+190h] [rbp-378h]
  PQUOTA_LIMITS Quotas; // [rsp+198h] [rbp-370h]
  PULONG v119; // [rsp+1A0h] [rbp-368h]
  int *v120; // [rsp+1A8h] [rbp-360h]
  const char *v121; // [rsp+1B0h] [rbp-358h]
  __int64 v122; // [rsp+1B8h] [rbp-350h]
  __int64 v123; // [rsp+1C0h] [rbp-348h]
  RTL_SRWLOCK **v124; // [rsp+1C8h] [rbp-340h]
  _STRING DestinationString; // [rsp+1D0h] [rbp-338h] BYREF
  int v126[2]; // [rsp+1E0h] [rbp-328h] BYREF
  _TOKEN_SOURCE v127; // [rsp+1F0h] [rbp-318h] BYREF
  GUID v128; // [rsp+200h] [rbp-308h] BYREF
  GUID v129; // [rsp+210h] [rbp-2F8h] BYREF
  _WORD v130[2]; // [rsp+220h] [rbp-2E8h] BYREF
  int v131; // [rsp+224h] [rbp-2E4h]
  __int128 v132; // [rsp+228h] [rbp-2E0h]
  int v133; // [rsp+238h] [rbp-2D0h]
  volatile signed __int32 *v134[40]; // [rsp+240h] [rbp-2C8h] BYREF
  volatile signed __int32 *v135[30]; // [rsp+380h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  v113 = (GUID *)a4;
  LogonType = a2;
  v124 = a1;
  v103 = a5;
  Token = a6;
  Quotas = a7;
  *(_QWORD *)&v128.Data1 = a8;
  v119 = a9;
  v106 = a10;
  SubStatus = a11;
  v120 = a11;
  v114 = (__int64)a12;
  v16 = 0LL;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  v92 = (PVOID)*((_QWORD *)a4 + 2);
  AuthenticationInformationLength = *((_DWORD *)a4 + 2);
  LocalGroups = 0LL;
  v97 = 0;
  v98 = 0;
  v105 = 0;
  v104 = 0;
  LODWORD(LsaHandle) = 0;
  v107 = 0LL;
  v17 = 0LL;
  v90 = 0LL;
  *a12 = 0;
  *a10 = 0;
  *a11 = 0;
  wil::srwlock::lock_shared(*a1 + 8, &v112);
  Ptr = (char *)(*a1)[41].Ptr;
  if ( Ptr )
  {
    WLGetTSActivityId(&v127);
    if ( (unsigned int)dword_1400DE788 > 5
      && (qword_1400DE798 & 0x200000000000LL) != 0
      && (qword_1400DE7A0 & 0x200000000000LL) == qword_1400DE7A0 )
    {
      v91 = a2;
      v89 = (unsigned int)a1[2][11].Ptr;
      v109 = 0x1000000LL;
      *(_QWORD *)v126 = &v127;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v89,
        byte_1400C650D,
        (const GUID *)(Ptr + 8),
        (const GUID *)&v127,
        (__int64 *)v126,
        (__int64)&v109,
        (__int64)&v89,
        (__int64)&v91);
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
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v112);
  WinlogonProvider::AuthenticateUser::AuthenticateUser((WinlogonProvider::AuthenticateUser *)v134);
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    v85 = 1;
    v19 = WinlogonProvider::AuthenticateUser::Start<>((WinlogonProvider::AuthenticateUser *)v135);
    WinlogonProvider::AuthenticateUser::operator=((__int64)v134, (__int64)v19);
    WinlogonProvider::AuthenticateUser::~AuthenticateUser(v135);
  }
  else
  {
    v85 = 0;
  }
  if ( a2 == 2 || a2 == 7 || a2 == 10 || a2 == 11 || a2 == 13 )
  {
    if ( (unsigned int)GetMaxDevicePasswordFailedAttempts(0LL) )
    {
      v21 = 1;
      v89 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
      }
      v21 = 0;
      v89 = 0;
    }
  }
  else
  {
    v21 = 0;
    v89 = 0;
  }
  if ( v21 )
  {
    v91 = 0;
    v22 = WLAlloc(0x88uLL);
    v17 = (struct CFveAutoPtr *)v22;
    v90 = (struct CFveAutoPtr *)v22;
    if ( !v22 )
    {
      v24 = 14;
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 )
      {
        goto LABEL_216;
      }
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        v42 = 0LL;
        v67 = a1;
        v62 = a10;
        goto LABEL_219;
      }
      v26 = 24;
      v27 = 14;
      goto LABEL_32;
    }
    *v22 = 0LL;
    v22[1] = 0LL;
    *((_DWORD *)v22 + 4) = 0;
    v22[3] = 0LL;
    v22[4] = 0LL;
    *(_QWORD *)((char *)v22 + 108) = 0LL;
    v22[15] = 0LL;
    v22[16] = 0LL;
    *(_OWORD *)(v22 + 5) = 0LL;
    *(_OWORD *)(v22 + 7) = 0LL;
    *(_OWORD *)(v22 + 9) = 0LL;
    *(_OWORD *)(v22 + 11) = 0LL;
    *((_DWORD *)v22 + 26) = 0;
    v107 = (CFveAutoPtr *)v22;
    v28 = CFveAutoPtr::Initialize((CFveAutoPtr *)v22, v23, &v91);
    v29 = v28;
    if ( v28 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
          v28);
      }
      if ( !v91 )
      {
        WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v29);
      }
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
      v26 = 26;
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
  v111 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   (CGlobalStore *)*a1,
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
    v26 = 27;
    v27 = IsKnownAuthenticationPackage;
LABEL_32:
    WPP_SF_D(*((_QWORD *)v25 + 2), v26, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v27);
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
      v35 = 28;
      goto LABEL_58;
    }
    v36 = (_LUID *)v92;
    v31 = *(_DWORD *)v92 == 513;
    v111 = v31;
  }
  else
  {
    v36 = (_LUID *)v92;
  }
  if ( (_DWORD)LsaHandle && !v31 )
  {
    if ( AuthenticationInformationLength >= 4 )
    {
      switch ( v36->LowPart )
      {
        case 2u:
        case 6u:
        case 0xDu:
          if ( a2 != 7 )
          {
            goto LABEL_81;
          }
          v24 = 87;
          v37 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_216;
          }
          v38 = 39;
          goto LABEL_74;
        case 7u:
          if ( a2 == 7 )
          {
            if ( AuthenticationInformationLength >= 0x40 )
            {
              v36[7] = *v103;
              goto LABEL_81;
            }
            v24 = 87;
            v34 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v35 = 31;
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
              v38 = 30;
              goto LABEL_74;
            }
          }
          goto LABEL_216;
        case 8u:
          if ( a2 == 7 )
          {
            if ( AuthenticationInformationLength >= 0x30 )
            {
              v36[5] = *v103;
              goto LABEL_81;
            }
            v24 = 87;
            v34 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v35 = 33;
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
              v38 = 32;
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
              v36[4] = *v103;
LABEL_120:
              if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v36, v33) )
              {
                goto LABEL_81;
              }
              v24 = 87;
              v37 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v38 = 38;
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
                v35 = 37;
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
              v38 = 36;
              goto LABEL_74;
            }
          }
          goto LABEL_216;
        case 0xFu:
          if ( a2 == 7 )
          {
            if ( AuthenticationInformationLength >= 0x50 )
            {
              v36[9] = *v103;
              goto LABEL_81;
            }
            v24 = 87;
            v34 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v35 = 35;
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
              v38 = 34;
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
      v62 = a10;
LABEL_218:
      v67 = a1;
      goto LABEL_219;
    }
    v35 = 29;
LABEL_58:
    WPP_SF_l(
      *((_QWORD *)v34 + 2),
      v35,
      (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
      AuthenticationInformationLength);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v24 = 14;
    goto LABEL_217;
  }
  v41->GroupCount = 2;
  v41->Groups[0].Sid = a3;
  v41->Groups[0].Attributes = -1073741817;
  *(_QWORD *)&v41[1].GroupCount = g_pSidLocal;
  LODWORD(v41[1].Groups[0].Sid) = 7;
  v108 = v126;
  v95 = 16;
  v126[0] = 2;
  v126[1] = 16777343;
  if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId && HIDWORD(a1[2][18].Ptr) != 3 )
  {
    LODWORD(v109) = 0;
    InformationW = 0;
    memset(v115, 0, sizeof(v115));
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      LODWORD(AuthenticationInformation) = 32;
      InformationW = (unsigned __int8)WinStationQueryInformationW(
                                        0LL,
                                        0xFFFFFFFFLL,
                                        29LL,
                                        (__int64)v115,
                                        (__int64)AuthenticationInformation,
                                        (__int64)&v109);
    }
    LOBYTE(v126[1]) = 0;
    HIBYTE(v126[1]) = 0;
    if ( InformationW )
    {
      if ( LOWORD(v115[0]) == 2 )
      {
        LOWORD(v126[0]) = v115[0];
        HIWORD(v126[0]) = WORD2(v115[0]);
        v126[1] = DWORD2(v115[0]);
      }
      else if ( LOWORD(v115[0]) == 23 )
      {
        v130[0] = v115[0];
        v131 = DWORD2(v115[0]);
        v130[1] = WORD2(v115[0]);
        v133 = HIDWORD(v115[1]);
        v132 = *(_OWORD *)((char *)v115 + 12);
        v44 = (int *)v130;
        v108 = (int *)v130;
        v45 = 28;
        v95 = 28;
        goto LABEL_140;
      }
    }
  }
  v45 = v95;
  v44 = v108;
LABEL_140:
  v46 = 0;
  v96 = 0;
  v47 = CGlobalStore::GetLsaHandle((CGlobalStore *)*a1, &LsaHandle);
  v24 = v47;
  if ( v47 )
  {
    v48 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_146;
    }
    v49 = 41;
LABEL_145:
    WPP_SF_D(*((_QWORD *)v48 + 2), v49, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v47);
LABEL_146:
    v17 = v90;
    goto LABEL_216;
  }
  v50 = 2147483646LL;
  v123 = 2147483646LL;
  v51 = "User32  ";
  v121 = "User32  ";
  v122 = 8LL;
  v52 = &v127;
  v116 = &v127;
  v53 = 0LL;
  v117 = 0LL;
  while ( v40 )
  {
    if ( !v50 )
    {
      goto LABEL_154;
    }
    v54 = *v51;
    if ( !*v51 )
    {
      goto LABEL_154;
    }
    v121 = ++v51;
    v52->SourceName[0] = v54;
    v52 = (_TOKEN_SOURCE *)((char *)v52 + 1);
    v116 = v52;
    v122 = --v40;
    v123 = --v50;
    v117 = ++v53;
  }
  v52 = (_TOKEN_SOURCE *)((char *)v52 - 1);
  v116 = v52;
  v117 = v53 - 1;
LABEL_154:
  v52->SourceName[0] = 0;
  LocallyUniqueId = NtAllocateLocallyUniqueId(&v127.SourceIdentifier);
  v47 = RtlNtStatusToDosError(LocallyUniqueId);
  v24 = v47;
  if ( v47 )
  {
    v48 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_146;
    }
    v49 = 42;
    goto LABEL_145;
  }
  v56 = LogonType;
  if ( (unsigned int)LogonType <= RemoteInteractive )
  {
    v57 = 1156;
    if ( _bittest(&v57, LogonType) )
    {
      v46 = 128;
      v96 = 128;
    }
  }
  Data1 = v113->Data1;
  if ( (v113->Data1 & 1) != 0 )
  {
    v46 |= 0x100u;
    v96 = v46;
  }
  if ( (Data1 & 2) != 0 )
  {
    v46 |= 0x2000u;
    v96 = v46;
  }
  RtlInitString(&DestinationString, "Winlogon");
  if ( IsUMgrLaunchShellInfrastructureHostPresent() && IsUserManagerServiceAvailable() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    LODWORD(LogonId) = v45;
    ProfileBufferLength = (PULONG)v44;
    LODWORD(ProfileBuffer) = HIDWORD((*a1)[12].Ptr);
    LODWORD(SourceContext) = v46;
    v42 = LocalGroups;
    v59 = AuthenticationInformationLength;
    LODWORD(AuthenticationInformation) = AuthenticationInformationLength;
    v60 = UMgrLogonUser(
            (__int64)&DestinationString,
            (unsigned int)v56,
            AuthenticationPackage,
            (__int64)v92,
            (__int64)AuthenticationInformation,
            (__int64)LocalGroups,
            (__int64)&v127,
            (__int64)SourceContext,
            (__int64)ProfileBuffer,
            (__int64)ProfileBufferLength,
            (__int64)LogonId,
            *(__int64 *)&v128.Data1,
            (__int64)v119,
            (__int64)v103,
            (__int64)Token,
            (__int64)Quotas,
            (__int64)a10,
            (__int64)SubStatus);
    v61 = v60;
    if ( v60 < 0 )
    {
      v62 = a10;
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"usermgr.dll", v60, *a10);
      v24 = (unsigned __int16)v61;
      if ( (v61 & 0x1FFF0000) != 0x70000 )
      {
        v24 = v61;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Cu,
          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
          v61);
      }
      v17 = v90;
      goto LABEL_218;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(AuthenticationInformationa) = *SubStatus;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Du,
        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
        *a10,
        AuthenticationInformationa);
    }
    v63 = 1;
  }
  else
  {
    SeciAllocateAndSetIPAddress((__int64)v44, v45, (__int64)&v97);
    SeciAllocateAndSetCallFlags(v46, (__int64)&v98);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v64 = SubStatus;
    v42 = LocalGroups;
    v59 = AuthenticationInformationLength;
    v65 = LsaLogonUser(
            LsaHandle,
            &DestinationString,
            v56,
            AuthenticationPackage,
            v92,
            AuthenticationInformationLength,
            LocalGroups,
            &v127,
            *(PVOID **)&v128.Data1,
            v119,
            v103,
            Token,
            Quotas,
            SubStatus);
    *a10 = v65;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(AuthenticationInformationb) = *v64;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
        v65,
        AuthenticationInformationb);
    }
    v63 = 1;
    *(_DWORD *)v114 = 1;
  }
  wil::srwlock::lock_shared(*a1 + 8, &v112);
  v66 = (char *)(*a1)[41].Ptr;
  if ( v66 )
  {
    WLGetTSActivityId(&v128);
    if ( (unsigned int)dword_1400DE788 > 5
      && (qword_1400DE798 & 0x200000000000LL) != 0
      && (qword_1400DE7A0 & 0x200000000000LL) == qword_1400DE7A0 )
    {
      LogonType = *SubStatus;
      v86[0] = *a10 >= 0;
      AuthenticationInformationLength = (ULONG)a1[2][11].Ptr;
      v114 = 0x1000000LL;
      v113 = &v128;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        AuthenticationInformationLength,
        byte_1400C60A3,
        (const GUID *)(v66 + 8),
        &v128,
        (__int64 *)&v113,
        (__int64)&v114,
        (__int64)&AuthenticationInformationLength,
        (__int64)v86,
        (__int64)&LogonType);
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
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v112);
  if ( *a10 >= 0 && (int)(*SubStatus + 0x80000000) >= 0 && *SubStatus != STATUS_INSUFFICIENT_LOGON_INFO )
  {
    v63 = 0;
  }
  if ( !v63 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  AuthenticationPackage = 0;
  v67 = a1;
  if ( v89 )
  {
    if ( !(unsigned int)CGlobalStore::GetNegotiatePackage((CGlobalStore *)*a1, &v105)
      && !(unsigned int)CGlobalStore::GetMsv10Package((CGlobalStore *)*a1, &v104) )
    {
      v68 = EASApplyLogonPolicy(LsaHandle, v105, v104, v92, v59, *a10, v107, *Token, (int *)&AuthenticationPackage);
      if ( v68 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x30u,
            (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
            v68);
        }
      }
    }
  }
  LODWORD(a1[2][38].Ptr) = AuthenticationPackage;
  v17 = v90;
  v62 = a10;
LABEL_219:
  if ( v24 )
  {
    *v62 = -1073741715;
    v69 = SubStatus;
    *SubStatus = STATUS_INTERNAL_ERROR;
  }
  else
  {
    if ( *v62 < 0 )
    {
      v24 = RtlNtStatusToDosError(*v62);
    }
    v69 = SubStatus;
  }
  if ( v42 )
  {
    v70 = GetProcessHeap();
    HeapFree(v70, 0, v42);
  }
  if ( v107 )
  {
    CFveAutoPtr::Free(v107);
  }
  if ( v17 )
  {
    UHHeapFree((void **)&v90);
  }
  if ( v97 || v98 )
  {
    SeciFreeCallContext();
  }
  wil::srwlock::lock_shared(*v67 + 8, (RTL_SRWLOCK **)&v92);
  v71 = *v67;
  v72 = 0LL;
  v73 = v71[41].Ptr;
  if ( v73 )
  {
    v72 = (char *)v71[41].Ptr;
    v74 = 0;
    v16 = v73;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1598LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL);
    v74 = -2147418113;
  }
  if ( v74 >= 0 )
  {
    if ( v16 )
    {
      WLGetTSActivityId(&v129);
      if ( (unsigned int)dword_1400DE788 > 5
        && (qword_1400DE798 & 0x200000000000LL) != 0
        && (qword_1400DE7A0 & 0x200000000000LL) == qword_1400DE7A0 )
      {
        v99 = v24;
        v100 = (unsigned int)a1[2][11].Ptr;
        v110 = 0x1000000LL;
        Token = (PHANDLE)&v129;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v100,
          byte_1400C6048,
          (const GUID *)(v72 + 8),
          &v129,
          (__int64 *)&Token,
          (__int64)&v110,
          (__int64)&v100,
          (__int64)&v99);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v92);
  if ( v85 )
  {
    WinlogonProvider::AuthenticateUser::Stop((WinlogonProvider::AuthenticateUser *)v134, *v62, *v69);
  }
  WinlogonProvider::AuthenticateUser::~AuthenticateUser(v134);
  return v24;
}
