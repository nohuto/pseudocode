/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ
 *     ?_IsRailSession@CServiceModule@@AEAA_NK@Z
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?Initialize@CPenSession@@QEAAHXZ
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     ?SystemInitialize@CPenSession@@QEAAHXZ
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sl
 *     WPP_SF_sll
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        const unsigned __int16 ***this,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  unsigned int v8; // r14d
  struct _GUID *v11; // r10
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int8 *v19; // rdx
  void **v20; // rax
  void **v21; // rdi
  int v22; // r15d
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  int *v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  int *v31; // r9
  __int64 v32; // rcx
  const unsigned __int16 **v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // r8
  int *v36; // r9
  const struct CPenProcessInfo *v37; // rdx
  CServiceModule *v38; // rcx
  const struct CPenProcessInfo *v39; // rdx
  __int64 v40; // r8
  int *v41; // r9
  const unsigned __int16 **v42; // rdx
  __int64 v43; // r8
  int *v44; // r9
  int *v45; // r9
  const struct CPenProcessInfo *v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // r8
  int *v49; // r9
  CServiceModule *v50; // rcx
  const struct CPenProcessInfo *v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // [rsp+20h] [rbp-60h]
  DWORD active; // [rsp+20h] [rbp-60h]
  const char *v57; // [rsp+30h] [rbp-50h] BYREF
  __int128 v58; // [rsp+38h] [rbp-48h] BYREF
  __int64 v59; // [rsp+48h] [rbp-38h]
  _BYTE v60[24]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v61; // [rsp+68h] [rbp-18h] BYREF
  __int64 v62; // [rsp+78h] [rbp-8h]
  DWORD v63; // [rsp+C0h] [rbp+40h] BYREF

  v8 = a3;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    {
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0x2Bu,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v11 = WPP_GLOBAL_Control;
    }
    if ( v11 != (struct _GUID *)&WPP_GLOBAL_Control && (v11[1].Data4[4] & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0x2Cu,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v11 = WPP_GLOBAL_Control;
    }
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    v63 = WTSGetActiveConsoleSessionId();
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v12,
      byte_18003575C,
      v13,
      v14,
      (__int64)&v63);
    v11 = WPP_GLOBAL_Control;
  }
  v15 = a6;
  if ( v8 > 1 && (!a6 || v8 != 2) )
  {
    if ( v11 != (struct _GUID *)&WPP_GLOBAL_Control && (v11[1].Data4[4] & 0x10) != 0 )
    {
      LODWORD(v55) = a2;
      WPP_SF_sll(*(_QWORD *)&v11[1].Data1, 0x31u, a3, "PENSERVICE_CServiceModule::_StartPenProcessesWorker", v55, v8);
      v11 = WPP_GLOBAL_Control;
    }
    if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
    {
      v19 = (unsigned __int8 *)&unk_18003538C;
LABEL_19:
      a5 = a2;
      v63 = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v16,
        v19,
        v17,
        v18,
        (__int64)&a5,
        (__int64)&v63);
LABEL_76:
      v11 = WPP_GLOBAL_Control;
      goto LABEL_77;
    }
    goto LABEL_77;
  }
  v20 = CServiceModule::EnsurePenSession((CServiceModule *)this, a2);
  v21 = v20;
  if ( !v20 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LODWORD(v55) = a2;
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0x30u,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        v55);
      v11 = WPP_GLOBAL_Control;
    }
    if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
    {
      v57 = "Failed to create session, out of memory";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v52,
        byte_180034F00,
        v53,
        v54,
        (const unsigned __int16 **)&v57);
      goto LABEL_76;
    }
    goto LABEL_77;
  }
  if ( !a2 )
  {
    goto LABEL_76;
  }
  v22 = 0;
  if ( !*((_DWORD *)this + 17) )
  {
    if ( (v8 & 0xFFFFFFFD) != 0 )
    {
      goto LABEL_33;
    }
    if ( CPenSession::Initialize((CPenSession *)v20) )
    {
      v22 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      {
        LODWORD(v55) = a2;
        WPP_SF_sl(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          0x2Du,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
          v55);
      }
      if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        v63 = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v23,
          byte_180034FA0,
          v24,
          v25,
          (__int64)&v63);
      }
    }
  }
  if ( v8 )
  {
LABEL_33:
    if ( (!v15 || v8 != 2) && a4 && a2 != WTSGetActiveConsoleSessionId() )
    {
      goto LABEL_55;
    }
  }
  if ( !CPenSession::SystemInitialize((CPenSession *)v21) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    {
      LODWORD(v55) = a2;
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0x2Eu,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        v55);
    }
    if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
    {
      v63 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v32,
        byte_180035E68,
        v30,
        (__int64)v31,
        (__int64)&v63);
    }
  }
  *(__m128i *)&v60[4] = _mm_load_si128((const __m128i *)&_xmm);
  *(_DWORD *)&v60[20] = 0;
  *(_DWORD *)v60 = 1;
  if ( *((_DWORD *)this + 17) )
  {
    LOBYTE(v30) = 3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
      1u,
      v30,
      v31);
    v33 = this[75];
    v59 = 1LL;
    v58 = 0LL;
    CServiceModule::StartPenProcessAsSystem(
      (HANDLE *)this,
      v33,
      (struct CPenSession *)v21,
      (const struct CPenProcessStartInfo *)&v58);
    CServiceModule::StartPenProcessAsSystem(
      (HANDLE *)this,
      this[71],
      (struct CPenSession *)v21,
      (const struct CPenProcessStartInfo *)v60);
  }
  else if ( *((_BYTE *)v21 + 9) )
  {
    CServiceModule::OnSystemTextInputProcessRequest((CServiceModule *)this, (struct CPenSession *)v21, v30, v31);
  }
  else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
              `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
              v29,
              v30,
              v31) )
  {
    v37 = (const struct CPenProcessInfo *)this[73];
    v59 = 1LL;
    v58 = 0LL;
    CServiceModule::StartPenProcessAsUser(
      (HANDLE *)this,
      v37,
      (struct CPenSession *)v21,
      (const struct CPenProcessStartInfo *)&v58);
    if ( !CServiceModule::_IsRailSession(v38, *((_DWORD *)v21 + 1)) )
    {
      v39 = (const struct CPenProcessInfo *)this[70];
      v62 = 1LL;
      v61 = 0LL;
      CServiceModule::StartPenProcessAsUser(
        (HANDLE *)this,
        v39,
        (struct CPenSession *)v21,
        (const struct CPenProcessStartInfo *)&v61);
    }
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
          v34,
          v35,
          v36) )
  {
    LOBYTE(v40) = 3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
      1u,
      v40,
      v41);
    if ( !*((_DWORD *)this + 17) )
    {
      v42 = this[74];
      v62 = 1LL;
      v61 = 0LL;
      CServiceModule::StartPenProcessAsSystem(
        (HANDLE *)this,
        v42,
        (struct CPenSession *)v21,
        (const struct CPenProcessStartInfo *)&v61);
    }
  }
  CServiceModule::_ProcessSessionEvents((CServiceModule *)&_Module, (struct CPenSession *)v21);
LABEL_55:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
         v26,
         v27,
         v28) )
  {
    goto LABEL_76;
  }
  if ( v22 && !v8 )
  {
    if ( a7 )
    {
      CServiceModule::_StopCtfmonProcess((CServiceModule *)this, 5LL, *((unsigned int *)v21 + 1), v44);
      CServiceModule::_StopCtfmonProcess((CServiceModule *)this, 4LL, *((unsigned int *)v21 + 1), v45);
    }
    v46 = (const struct CPenProcessInfo *)this[73];
    v62 = 1LL;
    v61 = 0LL;
    CServiceModule::StartPenProcessAsUser(
      (HANDLE *)this,
      v46,
      (struct CPenSession *)v21,
      (const struct CPenProcessStartInfo *)&v61);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTDP_Test>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_RTDP_Test>::GetImpl'::`2'::impl,
            v47,
            v48,
            v49)
      || !CServiceModule::_IsRailSession(v50, *((_DWORD *)v21 + 1)) )
    {
      v51 = (const struct CPenProcessInfo *)this[70];
      *(_QWORD *)&v60[16] = 1LL;
      *(_OWORD *)v60 = 0LL;
      CServiceModule::StartPenProcessAsUser(
        (HANDLE *)this,
        v51,
        (struct CPenSession *)v21,
        (const struct CPenProcessStartInfo *)v60);
    }
    goto LABEL_76;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    LODWORD(v55) = a2;
    WPP_SF_sll(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x2Fu,
      v43,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      v55,
      v8);
    v11 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    v19 = (unsigned __int8 *)&unk_180035CCB;
    goto LABEL_19;
  }
LABEL_77:
  if ( v11 != (struct _GUID *)&WPP_GLOBAL_Control && (v11[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&v11[1].Data1,
      0x32u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
  }
}
