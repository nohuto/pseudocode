/*
 * XREFs of IPSecIsOutboundContextSiteToSiteTunnel
 * Callers:
 *     IPSecInitiateTunnelKeying
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSiteToSiteTunnel(_DWORD *a1)
{
  return *a1 & 0x4000000;
}
