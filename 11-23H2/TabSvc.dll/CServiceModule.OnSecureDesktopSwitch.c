/*
 * XREFs of ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Stop@CPenProcess@@QEAAHXZ
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sl
 */

void __fastcall CServiceModule::OnSecureDesktopSwitch(
        CServiceModule *this,
        struct CPenSession *a2,
        __int64 a3,
        int *a4)
{
  __int64 v6; // rcx
  int v7; // edx
  unsigned int v8; // edx
  __int64 v9; // rbx
  __int64 v10; // r8
  unsigned int v11; // ecx
  int *v12; // r9
  _QWORD *v13; // rsi
  __int64 v14; // rdi
  unsigned int v15; // edx
  int *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-38h]
  int v19; // [rsp+20h] [rbp-38h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    v19 = *((_DWORD *)a2 + 1);
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0x7Bu,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnSecureDesktopSwitch",
      v19);
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v6,
      byte_180035579);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      LODWORD(v18) = *((_DWORD *)a2 + 1);
      WPP_SF_sl(
        WPP_GLOBAL_Control->Logger,
        0x7Cu,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::OnSecureDesktopSwitch",
        v18);
    }
    CServiceModule::_RemovePenProcessesWorker(this, 1LL, 36LL, *((unsigned int *)a2 + 1));
    v7 = *((_DWORD *)a2 + 1);
    *((_BYTE *)a2 + 9) = 0;
    CServiceModule::_StartPenProcessesWorker((const unsigned __int16 ***)this, v7, 0LL, 0, 1, 0, 0);
  }
  else
  {
    v8 = *((_DWORD *)this + 95);
    v9 = 0LL;
    v10 = *((unsigned int *)a2 + 1);
    v11 = 0;
    v12 = (int *)*((_QWORD *)this + 72);
    v13 = (_QWORD *)((char *)this + 368);
    if ( v8 )
    {
      while ( 1 )
      {
        v14 = *(_QWORD *)(*v13 + 8LL * v11);
        if ( v14 )
        {
          if ( *(_DWORD *)(v14 + 32) == (_DWORD)v10 && *(int **)v14 == v12 )
          {
            break;
          }
        }
        if ( ++v11 >= v8 )
        {
          goto LABEL_22;
        }
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_s(
          WPP_GLOBAL_Control->Logger,
          0x7Du,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
      }
      CPenProcess::Stop((HANDLE *)v14);
    }
LABEL_22:
    *((_BYTE *)a2 + 9) = 0;
    LOBYTE(v10) = 3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
      1u,
      v10,
      v12);
    v15 = *((_DWORD *)this + 95);
    v16 = (int *)*((unsigned int *)a2 + 1);
    if ( v15 )
    {
      while ( 1 )
      {
        v17 = *(_QWORD *)(*v13 + 8 * v9);
        if ( v17 )
        {
          if ( *(_DWORD *)(v17 + 32) == (_DWORD)v16 && *(_QWORD *)v17 == *((_QWORD *)this + 74) )
          {
            break;
          }
        }
        v9 = (unsigned int)(v9 + 1);
        if ( (unsigned int)v9 >= v15 )
        {
          goto LABEL_32;
        }
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_s(
          WPP_GLOBAL_Control->Logger,
          0x7Eu,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
      }
      CServiceModule::_StopCtfmonProcess(this, 4LL, *((unsigned int *)a2 + 1), v16);
    }
  }
LABEL_32:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x7Fu,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
  }
}
