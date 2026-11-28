/*
 * XREFs of ?QuerySessionConnectState@CServiceModule@@MEAA?AW4_WTS_CONNECTSTATE_CLASS@@K@Z @ 0x180023140
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x18001E0B0 (-FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002BA04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_N.c)
 *     WPP_SF_sd @ 0x180030CB8 (WPP_SF_sd.c)
 */

__int64 __fastcall CServiceModule::QuerySessionConnectState(CServiceModule *this, DWORD a2)
{
  LPWSTR v3; // rcx
  unsigned int v4; // ebx
  char LastError; // al
  DWORD *pBytesReturned; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v9; // [rsp+50h] [rbp+18h] BYREF
  LPWSTR ppBuffer; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  ppBuffer = 0LL;
  v9 = 0;
  if ( WTSQuerySessionInformationW(0LL, a2, WTSConnectState, &ppBuffer, &v9) )
  {
    v3 = ppBuffer;
    if ( v9 != 4 || !ppBuffer )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
      {
        WPP_SF_sd(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          117,
          (unsigned int)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::QuerySessionConnectState",
          v9);
        v3 = ppBuffer;
      }
      WTSFreeMemory(v3);
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0x9B7,
        (int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        "unexpected return from WTSQuerySessionInformation",
        (const char *)pBytesReturned);
    }
    v4 = *(_DWORD *)ppBuffer;
    WTSFreeMemory(ppBuffer);
    return v4;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        118,
        (unsigned int)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::QuerySessionConnectState",
        LastError);
    }
    return 0xFFFFFFFFLL;
  }
}
