/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z @ 0x180011D48
 * Callers:
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180003EA0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180004730 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180005420 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001DF98 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001058 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180001344 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x1800035F0 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180003C00 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180004340 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x1800043F0 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800050C0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005B20 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180005DF0 (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x18000A250 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?_IsRailSession@CServiceModule@@AEAA_NK@Z @ 0x180011C94 (-_IsRailSession@CServiceModule@@AEAA_NK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ @ 0x180012380 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ @ 0x1800123F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@d.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     WPP_SF_sll @ 0x180020784 (WPP_SF_sll.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        const struct CPenProcessInfo **this,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  struct _GUID *v11; // r10
  char active; // al
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r12d
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  void *v20; // rdx
  CPenSession *v21; // rax
  CPenSession *v22; // rdi
  int v23; // r15d
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // r8
  const struct CPenProcessInfo *v30; // rdx
  const struct CPenProcessInfo *v31; // rdx
  CServiceModule *v32; // rcx
  const struct CPenProcessInfo *v33; // rdx
  __int64 v34; // r9
  const struct CPenProcessInfo *v35; // rdx
  int v36; // r8d
  const struct CPenProcessInfo *v37; // rdx
  CServiceModule *v38; // rcx
  const struct CPenProcessInfo *v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  const char *v43; // [rsp+30h] [rbp-50h] BYREF
  __int128 v44; // [rsp+38h] [rbp-48h] BYREF
  __int64 v45; // [rsp+48h] [rbp-38h]
  _BYTE v46[24]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v47; // [rsp+68h] [rbp-18h] BYREF
  __int64 v48; // [rsp+78h] [rbp-8h]
  DWORD v49; // [rsp+C0h] [rbp+40h] BYREF

  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    {
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        43LL,
        &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v11 = WPP_GLOBAL_Control;
    }
    if ( v11 != (struct _GUID *)&WPP_GLOBAL_Control && (v11[1].Data4[4] & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        44,
        (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v11 = WPP_GLOBAL_Control;
    }
  }
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v49 = WTSGetActiveConsoleSessionId();
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v13,
      (int)&unk_18003575C,
      v14,
      v15,
      (__int64)&v49);
    v11 = WPP_GLOBAL_Control;
  }
  v16 = a6;
  if ( a3 > 1 && (!a6 || a3 != 2) )
  {
    if ( v11 != (struct _GUID *)&WPP_GLOBAL_Control && (v11[1].Data4[4] & 0x10) != 0 )
    {
      WPP_SF_sll(
        *(_QWORD *)&v11[1].Data1,
        49,
        a3,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        a2,
        a3);
      v11 = WPP_GLOBAL_Control;
    }
    if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    {
      v20 = &unk_18003538C;
LABEL_19:
      a5 = a2;
      v49 = a3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v17,
        (int)v20,
        v18,
        v19,
        (__int64)&a5,
        (__int64)&v49);
LABEL_76:
      v11 = WPP_GLOBAL_Control;
      goto LABEL_77;
    }
    goto LABEL_77;
  }
  v21 = CServiceModule::EnsurePenSession((CServiceModule *)this, a2);
  v22 = v21;
  if ( !v21 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        48,
        (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        a2);
      v11 = WPP_GLOBAL_Control;
    }
    if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    {
      v43 = "Failed to create session, out of memory";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v40,
        (int)&unk_180034F00,
        v41,
        v42,
        (const unsigned __int16 **)&v43);
      goto LABEL_76;
    }
    goto LABEL_77;
  }
  if ( !a2 )
    goto LABEL_76;
  v23 = 0;
  if ( !*((_DWORD *)this + 17) )
  {
    if ( (a3 & 0xFFFFFFFD) != 0 )
      goto LABEL_33;
    if ( CPenSession::Initialize(v21) )
    {
      v23 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sl(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          45,
          (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
          a2);
      if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        v49 = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v24,
          (int)&unk_180034FA0,
          v25,
          v26,
          (__int64)&v49);
      }
    }
  }
  if ( a3 )
  {
LABEL_33:
    if ( (!v16 || a3 != 2) && a4 && a2 != WTSGetActiveConsoleSessionId() )
      goto LABEL_55;
  }
  if ( !CPenSession::SystemInitialize(v22) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        46,
        (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        a2);
    if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    {
      v49 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v28,
        (int)&unk_180035E68,
        v29,
        v27,
        (__int64)&v49);
    }
  }
  *(__m128i *)&v46[4] = _mm_load_si128((const __m128i *)&_xmm);
  *(_DWORD *)&v46[20] = 0;
  *(_DWORD *)v46 = 1;
  if ( *((_DWORD *)this + 17) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
      1u,
      3u,
      v27);
    v30 = this[75];
    v45 = 1LL;
    v44 = 0LL;
    CServiceModule::StartPenProcessAsSystem((HANDLE *)this, v30, v22, (const struct CPenProcessStartInfo *)&v44);
    CServiceModule::StartPenProcessAsSystem((HANDLE *)this, this[71], v22, (const struct CPenProcessStartInfo *)v46);
  }
  else if ( *((_BYTE *)v22 + 9) )
  {
    CServiceModule::OnSystemTextInputProcessRequest((CServiceModule *)this, v22);
  }
  else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
  {
    v31 = this[73];
    v45 = 1LL;
    v44 = 0LL;
    CServiceModule::StartPenProcessAsUser((HANDLE *)this, v31, v22, (const struct CPenProcessStartInfo *)&v44);
    if ( !CServiceModule::_IsRailSession(v32, *((_DWORD *)v22 + 1)) )
    {
      v33 = this[70];
      v48 = 1LL;
      v47 = 0LL;
      CServiceModule::StartPenProcessAsUser((HANDLE *)this, v33, v22, (const struct CPenProcessStartInfo *)&v47);
    }
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
      1u,
      3u,
      v34);
    if ( !*((_DWORD *)this + 17) )
    {
      v35 = this[74];
      v48 = 1LL;
      v47 = 0LL;
      CServiceModule::StartPenProcessAsSystem((HANDLE *)this, v35, v22, (const struct CPenProcessStartInfo *)&v47);
    }
  }
  CServiceModule::_ProcessSessionEvents((CServiceModule *)&_Module, v22);
LABEL_55:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
    goto LABEL_76;
  if ( v23 && !a3 )
  {
    if ( a7 )
    {
      CServiceModule::_StopCtfmonProcess((CServiceModule *)this, 5, *((_DWORD *)v22 + 1));
      CServiceModule::_StopCtfmonProcess((CServiceModule *)this, 4, *((_DWORD *)v22 + 1));
    }
    v37 = this[73];
    v48 = 1LL;
    v47 = 0LL;
    CServiceModule::StartPenProcessAsUser((HANDLE *)this, v37, v22, (const struct CPenProcessStartInfo *)&v47);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTDP_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RTDP_Test>::GetImpl'::`2'::impl)
      || !CServiceModule::_IsRailSession(v38, *((_DWORD *)v22 + 1)) )
    {
      v39 = this[70];
      *(_QWORD *)&v46[16] = 1LL;
      *(_OWORD *)v46 = 0LL;
      CServiceModule::StartPenProcessAsUser((HANDLE *)this, v39, v22, (const struct CPenProcessStartInfo *)v46);
    }
    goto LABEL_76;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sll(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      47,
      v36,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2,
      a3);
    v11 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v20 = &unk_180035CCB;
    goto LABEL_19;
  }
LABEL_77:
  if ( v11 != (struct _GUID *)&WPP_GLOBAL_Control && (v11[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v11[1].Data1,
      50LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
}
