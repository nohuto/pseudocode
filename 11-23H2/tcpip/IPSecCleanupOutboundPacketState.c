/*
 * XREFs of IPSecCleanupOutboundPacketState @ 0x1C02572B6
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0047C10 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00480F0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00492C0 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C007EA40 (IPSecCleanupPacketState.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C00B7170 (IpSecShouldReclassifyPacketOutbound.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B71D0 (ProcessOutboundTransportLayerClassify.c)
 *     IpSecNLFramedPacketIndication @ 0x1C01A45F4 (IpSecNLFramedPacketIndication.c)
 *     IpSecGetSessionInformation @ 0x1C025BAE8 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025BE30 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C01A48B0 (IpSecSetSecurityContext.c)
 *     IPSecUnPendPacket @ 0x1C025AA30 (IPSecUnPendPacket.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C026934C (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecCleanupOutboundPacketState(__int64 a1)
{
  _QWORD *SecurityContext; // rdi
  __int64 v3; // rdx

  SecurityContext = (_QWORD *)IpSecGetSecurityContext(a1);
  v3 = SecurityContext[63];
  if ( v3 )
    IPSecUnPendPacket(3221225701LL, v3, 0LL);
  IPSecDestroyOutboundSessionContextEx(SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
