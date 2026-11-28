/*
 * XREFs of IPSecCleanupInboundPacketState @ 0x1C0256288
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0047740 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0047C20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048B30 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C007E0A0 (IPSecCleanupPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0257564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0260568 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0260994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C01A3A30 (IpSecSetSecurityContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C02681D0 (IPSecDestroyInboundPacketContext.c)
 */

__int64 __fastcall IPSecCleanupInboundPacketState(__int64 a1)
{
  void *SecurityContext; // rax

  SecurityContext = (void *)IpSecGetSecurityContext(a1);
  IPSecDestroyInboundPacketContext(SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
