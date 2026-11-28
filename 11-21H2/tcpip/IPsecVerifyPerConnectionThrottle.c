/*
 * XREFs of IPsecVerifyPerConnectionThrottle @ 0x1C02502A0
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C024F970 (IPsecHandleSALookupFailure.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C0256C88 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0086BD4 (WfpGetTickCount.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 */

__int64 __fastcall IPsecVerifyPerConnectionThrottle(__int64 a1)
{
  unsigned __int64 TickCount; // rax
  __int64 v2; // r8

  if ( !a1 )
    return 1LL;
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 184), 0LL);
  TickCount = WfpGetTickCount();
  if ( TickCount - v2 >= 0x7D0 )
    return 1LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Cu, (__int64)&WPP_1364280f66a73e68df193c6f13dc49c3_Traceguids);
  }
  return 0LL;
}
