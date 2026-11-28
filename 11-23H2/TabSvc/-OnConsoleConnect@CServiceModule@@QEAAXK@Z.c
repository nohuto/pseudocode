/*
 * XREFs of ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180003EA0
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000F250 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?FailFast_GetLastErrorMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x180010EC4 (-FailFast_GetLastErrorMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x180010EF0 (-FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z @ 0x180011D48 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure@@@details@wil@@QEAA_NXZ @ 0x1800123BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSF.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ @ 0x1800123F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@d.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001F434 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001F664 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

void __fastcall CServiceModule::OnConsoleConnect(CServiceModule *this, DWORD a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // edx
  int v8; // eax
  enum _WTS_CONNECTSTATE_CLASS v9; // esi
  char v10; // al
  char LastError; // al
  DWORD *pBytesReturned; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v14; // [rsp+60h] [rbp+8h] BYREF
  LPWSTR ppBuffer; // [rsp+70h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      105LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnConsoleConnect");
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v14 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v4,
      (int)&unk_180035A4E,
      v5,
      v6,
      (__int64)&v14);
  }
  if ( *((_DWORD *)this + 17) )
  {
    v7 = *((unsigned __int8 *)this + 64);
    *((_DWORD *)this + 17) = 0;
    v8 = CServiceModule::_EnableDisablePenProcessTypes(this, v7);
    CServiceModule::_CheckLicense(this, v8);
    CServiceModule::_RemovePenProcessesWorker(this, 1u, 0xCu, a2);
  }
  CServiceModule::_RemovePenProcessesWorker(this, 2u, 0, a2);
  ppBuffer = 0LL;
  v9 = WTSConnected;
  v14 = 0;
  if ( WTSQuerySessionInformationW(0LL, a2, WTSConnectState, &ppBuffer, &v14) )
  {
    if ( v14 == 4 && ppBuffer )
    {
      v9 = *(_DWORD *)ppBuffer;
      WTSFreeMemory(ppBuffer);
    }
    else
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
      {
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
          WPP_SF_sl(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            106,
            (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::OnConsoleConnect",
            v14);
        WTSFreeMemory(ppBuffer);
        wil::details::in1diag3::FailFast_UnexpectedMsg(
          retaddr,
          (void *)0x872,
          (unsigned int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
          "unexpected return from WTSQuerySessionInformation",
          (const char *)pBytesReturned);
      }
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
        WPP_SF_sl(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          107,
          (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::OnConsoleConnect",
          v14);
      WTSFreeMemory(ppBuffer);
    }
LABEL_27:
    CServiceModule::_StartPenProcessesWorker(this, a2, v9, 0, 1, 0, 0);
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        110LL,
        &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::OnConsoleConnect");
    return;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        109,
        (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::OnConsoleConnect",
        LastError);
    }
    goto LABEL_27;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    v10 = GetLastError();
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      108,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnConsoleConnect",
      v10);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::FailFast_GetLastErrorMsg(
      retaddr,
      (void *)0x88A,
      (unsigned int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      "WTSQuerySessionInformation failed (in OnConsoleConnect)",
      (const char *)pBytesReturned);
}
