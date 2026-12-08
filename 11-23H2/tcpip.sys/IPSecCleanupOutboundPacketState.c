/*
 * XREFs of IPSecCleanupOutboundPacketState
 * Callers:
 *     IppLoopbackEnqueue
 *     IPSecCleanupPacketState
 *     IpSecGetSessionInformation
 *     IpSecNLFramedPacketIndication
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IpSecShouldReclassifyPacketOutbound
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 *     ProcessOutboundTransportLayerClassify
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx
 *     IpSecGetSecurityContext
 *     IpSecSetSecurityContext
 *     IPSecUnPendPacket
 */

__int64 __fastcall IPSecCleanupOutboundPacketState(__int64 a1)
{
  _QWORD *SecurityContext; // rdi
  __int64 v3; // rdx

  SecurityContext = (_QWORD *)IpSecGetSecurityContext(a1);
  v3 = SecurityContext[63];
  if ( v3 )
  {
    IPSecUnPendPacket(-1073741595, v3, 0LL);
  }
  IPSecDestroyOutboundSessionContextEx(SecurityContext, 1);
  return IpSecSetSecurityContext((NET_BUFFER_LIST *)a1, 0LL);
}
