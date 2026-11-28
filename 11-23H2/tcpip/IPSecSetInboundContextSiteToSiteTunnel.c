/*
 * XREFs of IPSecSetInboundContextSiteToSiteTunnel @ 0x1C01AAB30
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0258564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0261994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextSiteToSiteTunnel(_DWORD *a1)
{
  *a1 |= 0x4000000u;
}
