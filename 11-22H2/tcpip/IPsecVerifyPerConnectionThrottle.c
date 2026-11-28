/*
 * XREFs of IPsecVerifyPerConnectionThrottle @ 0x1C025A944
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C0259FFC (IPsecHandleSALookupFailure.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C02611EC (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0084E8C (WfpGetTickCount.c)
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Du, (__int64)&WPP_d694f9b6d50d3208b1c70e447f711d25_Traceguids);
  }
  return 0LL;
}
