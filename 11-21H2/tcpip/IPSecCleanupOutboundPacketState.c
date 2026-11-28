/*
 * XREFs of IPSecCleanupOutboundPacketState @ 0x1C024CDFC
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C004008C (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0040540 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0040A70 (Ipv6pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C00813B0 (IPSecCleanupPacketState.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C00D0B80 (IpSecShouldReclassifyPacketOutbound.c)
 *     IpSecNLFramedPacketIndication @ 0x1C0196694 (IpSecNLFramedPacketIndication.c)
 *     IpSecGetSessionInformation @ 0x1C0250484 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025080C (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C0196950 (IpSecSetSecurityContext.c)
 *     IPSecUnPendPacket @ 0x1C024F3BC (IPSecUnPendPacket.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C025E0C4 (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecCleanupOutboundPacketState(__int64 a1)
{
  __int64 SecurityContext; // rdi
  __int64 v3; // rdx

  SecurityContext = IpSecGetSecurityContext(a1);
  v3 = *(_QWORD *)(SecurityContext + 504);
  if ( v3 )
    IPSecUnPendPacket(3221225701LL, v3, 0LL);
  IPSecDestroyOutboundSessionContextEx((PSLIST_ENTRY)SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
