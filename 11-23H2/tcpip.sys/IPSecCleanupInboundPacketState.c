/*
 * XREFs of IPSecCleanupInboundPacketState
 * Callers:
 *     IppLoopbackEnqueue
 *     IPSecCleanupPacketState
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     IPSecDestroyInboundPacketContext
 *     IpSecGetSecurityContext
 *     IpSecSetSecurityContext
 */

__int64 __fastcall IPSecCleanupInboundPacketState(__int64 a1)
{
  _QWORD *SecurityContext; // rax

  SecurityContext = (_QWORD *)IpSecGetSecurityContext(a1);
  IPSecDestroyInboundPacketContext(SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
