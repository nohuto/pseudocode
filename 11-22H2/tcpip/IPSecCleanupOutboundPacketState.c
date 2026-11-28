/*
 * XREFs of IPSecCleanupOutboundPacketState @ 0x1C02562B6
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0047740 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0047C20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048B30 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C007E0A0 (IPSecCleanupPacketState.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C00B6840 (IpSecShouldReclassifyPacketOutbound.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B68A0 (ProcessOutboundTransportLayerClassify.c)
 *     IpSecNLFramedPacketIndication @ 0x1C01A3774 (IpSecNLFramedPacketIndication.c)
 *     IpSecGetSessionInformation @ 0x1C025AAE8 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025AE30 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C01A3A30 (IpSecSetSecurityContext.c)
 *     IPSecUnPendPacket @ 0x1C0259A30 (IPSecUnPendPacket.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C02682FC (IPSecDestroyOutboundSessionContextEx.c)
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
