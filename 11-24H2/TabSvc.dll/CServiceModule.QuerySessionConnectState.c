/*
 * XREFs of ?QuerySessionConnectState@CServiceModule@@MEAA?AW4_WTS_CONNECTSTATE_CLASS@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     WPP_SF_sd
 */

__int64 __fastcall CServiceModule::QuerySessionConnectState(CServiceModule *this, DWORD a2)
{
  LPWSTR v3; // rcx
  unsigned int v4; // ebx
  DWORD *pBytesReturned; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v8; // [rsp+50h] [rbp+18h] BYREF
  LPWSTR ppBuffer; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  ppBuffer = 0LL;
  v8 = 0;
  if ( WTSQuerySessionInformationW(0LL, a2, WTSConnectState, &ppBuffer, &v8) )
  {
    v3 = ppBuffer;
    if ( v8 != 4 || !ppBuffer )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
      {
        LODWORD(pBytesReturned) = v8;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0x75u,
          (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
          "PENSERVICE_CServiceModule::QuerySessionConnectState",
          pBytesReturned);
        v3 = ppBuffer;
      }
      WTSFreeMemory(v3);
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0x9B7,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        "unexpected return from WTSQuerySessionInformation",
        (const char *)pBytesReturned);
    }
    v4 = *(_DWORD *)ppBuffer;
    WTSFreeMemory(ppBuffer);
    return v4;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      LODWORD(pBytesReturned) = GetLastError();
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x76u,
        (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
        "PENSERVICE_CServiceModule::QuerySessionConnectState",
        pBytesReturned);
    }
    return 0xFFFFFFFFLL;
  }
}
