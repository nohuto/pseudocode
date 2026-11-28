/*
 * XREFs of IPSecIsOutboundContextSiteToSiteTunnel @ 0x1C0269544
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C01A29A8 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSiteToSiteTunnel(_DWORD *a1)
{
  return *a1 & 0x4000000;
}
