/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180004E30
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180003EA0 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180008360 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x18000A040 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001C240 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001058 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180001344 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180003830 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180003C30 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180003CF4 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180004A50 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800054B0 (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005BE0 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180005EC0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000A260 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x18000A870 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B920 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18001EF14 (WPP_SF_sl_ea_18001EF14.c)
 *     WPP_SF_sll @ 0x18001EF8C (WPP_SF_sll.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        CServiceModule *this,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6)
{
  _BYTE *v10; // r10
  char active; // al
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // edx
  __int64 v20; // rcx
  struct CPenSession *v21; // rbx
  struct CPenSession *PenSession; // rax
  int v23; // r15d
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // r8d
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r8
  const struct CPenProcessInfo *v31; // rdx
  const struct CPenProcessInfo *v32; // rdx
  __int64 v33; // rax
  const struct CPenProcessInfo *v34; // rdx
  const struct CPenProcessInfo *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  const char *v42; // [rsp+38h] [rbp-19h] BYREF
  __int128 v43; // [rsp+40h] [rbp-11h] BYREF
  __int64 v44; // [rsp+50h] [rbp-1h]
  _BYTE v45[24]; // [rsp+58h] [rbp+7h] BYREF
  DWORD v46; // [rsp+B8h] [rbp+67h] BYREF

  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        43LL,
        &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (_BYTE *)&WPP_GLOBAL_Control && (v10[28] & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        44,
        (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v10 = WPP_GLOBAL_Control;
    }
  }
  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
  {
    v46 = WTSGetActiveConsoleSessionId();
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v12,
      (int)&unk_180033C3F,
      v13,
      v14,
      (__int64)&v46);
    v10 = WPP_GLOBAL_Control;
  }
  v15 = a6;
  if ( a3 > 1 && (!a6 || a3 != 2) )
  {
    if ( v10 != (_BYTE *)&WPP_GLOBAL_Control && (v10[28] & 0x10) != 0 )
    {
      WPP_SF_sll(
        *((_QWORD *)v10 + 2),
        49,
        a3,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        a2,
        a3);
      v10 = WPP_GLOBAL_Control;
    }
    if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
    {
      v46 = a3;
      a5 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v16,
        (int)&unk_180033207,
        v17,
        v18,
        (__int64)&a5,
        (__int64)&v46);
      v10 = WPP_GLOBAL_Control;
    }
    goto LABEL_81;
  }
  if ( v10 != (_BYTE *)&WPP_GLOBAL_Control && (v10[28] & 0x10) != 0 )
  {
    WPP_SF_sl(
      *((_QWORD *)v10 + 2),
      36,
      (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
      a2);
    v10 = WPP_GLOBAL_Control;
  }
  v19 = *((_DWORD *)this + 71);
  v20 = 0LL;
  if ( !v19 )
    goto LABEL_28;
  while ( 1 )
  {
    v21 = *(struct CPenSession **)(*((_QWORD *)this + 34) + 8 * v20);
    if ( v21 )
    {
      if ( *((_DWORD *)v21 + 1) == a2 )
        break;
    }
    v20 = (unsigned int)(v20 + 1);
    if ( (unsigned int)v20 >= v19 )
      goto LABEL_28;
  }
  if ( (_DWORD)v20 == -1 )
  {
LABEL_28:
    PenSession = CServiceModule::CreatePenSession(this, a2);
    v10 = WPP_GLOBAL_Control;
    v21 = PenSession;
  }
  if ( v10 != (_BYTE *)&WPP_GLOBAL_Control && (v10[28] & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v10 + 2),
      37LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::EnsurePenSession");
    v10 = WPP_GLOBAL_Control;
  }
  if ( v21 )
  {
    if ( !a2 )
      goto LABEL_81;
    v23 = 0;
    if ( !*((_DWORD *)this + 17) )
    {
      if ( (a3 & 0xFFFFFFFD) != 0 )
        goto LABEL_45;
      if ( (unsigned int)CPenSession::Initialize(v21) )
      {
        v23 = 1;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          WPP_SF_sl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            45,
            (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
            a2);
        if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
        {
          v46 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v24,
            (int)&unk_1800332BF,
            v25,
            v26,
            (__int64)&v46);
        }
      }
    }
    if ( !a3 )
    {
LABEL_49:
      if ( !(unsigned int)CPenSession::SystemInitialize(v21) )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          WPP_SF_sl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            46,
            (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
            a2);
        if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
        {
          v46 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v29,
            (int)&unk_1800333A8,
            v30,
            v28,
            (__int64)&v46);
        }
      }
      *(__m128i *)&v45[4] = _mm_load_si128((const __m128i *)&_xmm);
      *(_DWORD *)&v45[20] = 0;
      *(_DWORD *)v45 = 1;
      if ( *((_DWORD *)this + 17) )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
          1u,
          3u,
          v28);
        v31 = (const struct CPenProcessInfo *)*((_QWORD *)this + 75);
        v44 = 1LL;
        v43 = 0LL;
        CServiceModule::StartPenProcessAsSystem((HANDLE *)this, v31, v21, (const struct CPenProcessStartInfo *)&v43);
        CServiceModule::StartPenProcessAsSystem(
          (HANDLE *)this,
          *((const struct CPenProcessInfo **)this + 71),
          v21,
          (const struct CPenProcessStartInfo *)v45);
      }
      else if ( *((_BYTE *)v21 + 9) )
      {
        CServiceModule::OnSystemTextInputProcessRequest(this, v21);
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
        1u,
        3u,
        v28);
      if ( !*((_DWORD *)this + 17) )
      {
        v32 = (const struct CPenProcessInfo *)*((_QWORD *)this + 74);
        v44 = 1LL;
        v43 = 0LL;
        CServiceModule::StartPenProcessAsSystem((HANDLE *)this, v32, v21, (const struct CPenProcessStartInfo *)&v43);
      }
      CServiceModule::_ProcessSessionEvents((CServiceModule *)&_Module, v21);
LABEL_63:
      if ( v23 && !a3 )
      {
        CServiceModule::_RemovePenProcessesWorker(this, 1u, 0xCu, *((_DWORD *)v21 + 1));
        v33 = *((_QWORD *)this + 74);
        if ( v33 )
          *(_DWORD *)(v33 + 12) = 0;
        CServiceModule::ShutdownDisabledPenProcesses(this);
        v34 = (const struct CPenProcessInfo *)*((_QWORD *)this + 73);
        *(_QWORD *)&v45[16] = 1LL;
        *(_OWORD *)v45 = 0LL;
        CServiceModule::StartPenProcessAsUser(this, v34, v21, (const struct CPenProcessStartInfo *)v45);
        v35 = (const struct CPenProcessInfo *)*((_QWORD *)this + 70);
        v44 = 1LL;
        v43 = 0LL;
        CServiceModule::StartPenProcessAsUser(this, v35, v21, (const struct CPenProcessStartInfo *)&v43);
        goto LABEL_80;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_sll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          47,
          v27,
          (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
          a2,
          a3);
        v10 = WPP_GLOBAL_Control;
      }
      if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
      {
        v46 = a3;
        a5 = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v36,
          (int)&unk_180033DEB,
          v37,
          v38,
          (__int64)&a5,
          (__int64)&v46);
LABEL_80:
        v10 = WPP_GLOBAL_Control;
        goto LABEL_81;
      }
      goto LABEL_81;
    }
LABEL_45:
    if ( (!v15 || a3 != 2) && a4 && a2 != WTSGetActiveConsoleSessionId() )
      goto LABEL_63;
    goto LABEL_49;
  }
  if ( v10 != (_BYTE *)&WPP_GLOBAL_Control && (v10[28] & 4) != 0 )
  {
    WPP_SF_sl(
      *((_QWORD *)v10 + 2),
      48,
      (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2);
    v10 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
  {
    v42 = "Failed to create session, out of memory";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v39,
      (int)&unk_180032A62,
      v40,
      v41,
      (const unsigned __int16 **)&v42);
    goto LABEL_80;
  }
LABEL_81:
  if ( v10 != (_BYTE *)&WPP_GLOBAL_Control && (v10[28] & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v10 + 2),
      50LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
}
