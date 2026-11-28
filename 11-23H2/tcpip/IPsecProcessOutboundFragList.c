/*
 * XREFs of IPsecProcessOutboundFragList @ 0x1C01A3EE8
 * Callers:
 *     Ipv6pFragmentPacketHelper @ 0x1C00480F0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00492C0 (Ipv4pFragmentPacketHelper.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02576D8 (IPSecIsInboundContextTunnel.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025BE30 (IpSecOutboundPktTunnelProcessingCommon.c)
 */

__int64 __fastcall IPsecProcessOutboundFragList(unsigned int a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 SecurityContext; // rax

  v5 = 0;
  SecurityContext = IpSecGetSecurityContext(a2);
  if ( SecurityContext && (unsigned int)IPSecIsInboundContextTunnel(SecurityContext) )
    return (unsigned int)IpSecOutboundPktTunnelProcessingCommon(a1, 0LL, a3, 0LL);
  return v5;
}
