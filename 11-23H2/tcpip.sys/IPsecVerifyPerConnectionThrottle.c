/*
 * XREFs of IPsecVerifyPerConnectionThrottle
 * Callers:
 *     IPsecHandleSALookupFailure
 *     IPSecPopulateOutboundSessionSecurityContextCommon
 * Callees:
 *     WfpGetTickCount
 *     WPP_SF_
 */

__int64 __fastcall IPsecVerifyPerConnectionThrottle(__int64 a1)
{
  unsigned __int64 TickCount; // rax
  __int64 v2; // r8

  if ( !a1 )
  {
    return 1LL;
  }
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 184), 0LL);
  TickCount = WfpGetTickCount();
  if ( TickCount - v2 >= 0x7D0 )
  {
    return 1LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids);
  }
  return 0LL;
}
