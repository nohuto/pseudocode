/*
 * XREFs of ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180005420
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800050C0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x180003380 (-Stop@CPenProcess@@QEAAHXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180004340 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x1800043F0 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000F250 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z @ 0x180011D48 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ @ 0x1800123F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@d.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

void __fastcall CServiceModule::OnSecureDesktopSwitch(CServiceModule *this, struct CPenSession *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // edx
  __int64 v7; // rbx
  unsigned int v8; // ecx
  __int64 v9; // r9
  _QWORD *v10; // rsi
  __int64 v11; // rdi
  unsigned int v12; // edx
  __int64 v13; // rcx

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      123,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnSecureDesktopSwitch",
      *((_DWORD *)a2 + 1));
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      (int)&unk_180035579);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        124,
        (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::OnSecureDesktopSwitch",
        *((_DWORD *)a2 + 1));
    CServiceModule::_RemovePenProcessesWorker(this, 1u, 0x24u, *((_DWORD *)a2 + 1));
    v5 = *((_DWORD *)a2 + 1);
    *((_BYTE *)a2 + 9) = 0;
    CServiceModule::_StartPenProcessesWorker(this, v5, WTSActive, 0, 1, 0, 0);
  }
  else
  {
    v6 = *((_DWORD *)this + 95);
    v7 = 0LL;
    v8 = 0;
    v9 = *((_QWORD *)this + 72);
    v10 = (_QWORD *)((char *)this + 368);
    if ( v6 )
    {
      while ( 1 )
      {
        v11 = *(_QWORD *)(*v10 + 8LL * v8);
        if ( v11 )
        {
          if ( *(_DWORD *)(v11 + 32) == *((_DWORD *)a2 + 1) && *(_QWORD *)v11 == v9 )
            break;
        }
        if ( ++v8 >= v6 )
          goto LABEL_22;
      }
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          125LL,
          &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
      CPenProcess::Stop((HANDLE *)v11);
    }
LABEL_22:
    *((_BYTE *)a2 + 9) = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
      1u,
      3u,
      v9);
    v12 = *((_DWORD *)this + 95);
    if ( v12 )
    {
      while ( 1 )
      {
        v13 = *(_QWORD *)(*v10 + 8 * v7);
        if ( v13 )
        {
          if ( *(_DWORD *)(v13 + 32) == *((_DWORD *)a2 + 1) && *(_QWORD *)v13 == *((_QWORD *)this + 74) )
            break;
        }
        v7 = (unsigned int)(v7 + 1);
        if ( (unsigned int)v7 >= v12 )
          goto LABEL_32;
      }
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          126LL,
          &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
      CServiceModule::_StopCtfmonProcess(this, 4, *((_DWORD *)a2 + 1));
    }
  }
LABEL_32:
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      127LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
}
