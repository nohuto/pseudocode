/*
 * XREFs of ?OnConsoleConnect@CServiceModule@@QEAAXK@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     ?FailFast_GetLastErrorMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sl
 */

void __fastcall CServiceModule::OnConsoleConnect(CServiceModule *this, DWORD a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // edx
  unsigned int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  DWORD *pBytesReturned; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v18; // [rsp+60h] [rbp+8h] BYREF
  LPWSTR ppBuffer; // [rsp+70h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x69u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnConsoleConnect");
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    v18 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v4,
      byte_180035A4E,
      v5,
      v6,
      (__int64)&v18);
  }
  if ( *((_DWORD *)this + 17) )
  {
    v7 = *((unsigned __int8 *)this + 64);
    *((_DWORD *)this + 17) = 0;
    v8 = CServiceModule::_EnableDisablePenProcessTypes(this, v7);
    CServiceModule::_CheckLicense((CPenProcessInfo **)this, v8);
    CServiceModule::_RemovePenProcessesWorker(this, 1LL, 12LL, a2);
  }
  CServiceModule::_RemovePenProcessesWorker(this, 2LL, 0LL, a2);
  ppBuffer = 0LL;
  v9 = 1;
  v18 = 0;
  if ( WTSQuerySessionInformationW(0LL, a2, WTSConnectState, &ppBuffer, &v18) )
  {
    if ( v18 == 4 && ppBuffer )
    {
      v9 = *(_DWORD *)ppBuffer;
      WTSFreeMemory(ppBuffer);
    }
    else
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
             v10,
             v11,
             v12) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
        {
          LODWORD(pBytesReturned) = v18;
          WPP_SF_sl(
            WPP_GLOBAL_Control->Logger,
            0x6Au,
            (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::OnConsoleConnect",
            pBytesReturned);
        }
        WTSFreeMemory(ppBuffer);
        wil::details::in1diag3::FailFast_UnexpectedMsg(
          retaddr,
          2162LL,
          (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
          "unexpected return from WTSQuerySessionInformation",
          (const char *)pBytesReturned);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
      {
        LODWORD(pBytesReturned) = v18;
        WPP_SF_sl(
          WPP_GLOBAL_Control->Logger,
          0x6Bu,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::OnConsoleConnect",
          pBytesReturned);
      }
      WTSFreeMemory(ppBuffer);
    }
LABEL_27:
    CServiceModule::_StartPenProcessesWorker((const unsigned __int16 ***)this, a2, v9, 0, 1, 0, 0);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      WPP_SF_s(
        WPP_GLOBAL_Control->Logger,
        0x6Eu,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::OnConsoleConnect");
    }
    return;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
          v10,
          v11,
          v12) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      LODWORD(pBytesReturned) = GetLastError();
      WPP_SF_sl(
        WPP_GLOBAL_Control->Logger,
        0x6Du,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::OnConsoleConnect",
        pBytesReturned);
    }
    goto LABEL_27;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    LODWORD(pBytesReturned) = GetLastError();
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0x6Cu,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnConsoleConnect",
      pBytesReturned);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure>::GetImpl'::`2'::impl,
          v13,
          v14,
          v15) )
  {
    wil::details::in1diag3::FailFast_GetLastErrorMsg(
      retaddr,
      (void *)0x88A,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      "WTSQuerySessionInformation failed (in OnConsoleConnect)",
      (const char *)pBytesReturned);
  }
}
