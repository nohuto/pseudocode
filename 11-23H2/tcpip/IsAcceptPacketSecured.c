/*
 * XREFs of IsAcceptPacketSecured @ 0x1C02635E4
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0260060 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsAcceptPacketSecured(int a1, __int64 a2)
{
  if ( (a1 & 2) != 0 )
    return 1LL;
  if ( (a1 & 0x10000) != 0 )
    return (*(_DWORD *)(a2 + 48) >> 5) & 1;
  return 0LL;
}
