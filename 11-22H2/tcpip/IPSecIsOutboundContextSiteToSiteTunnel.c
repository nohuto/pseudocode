/*
 * XREFs of IPSecIsOutboundContextSiteToSiteTunnel @ 0x1C02684F4
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C01A1C48 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSiteToSiteTunnel(_DWORD *a1)
{
  return *a1 & 0x4000000;
}
