/*
 * XREFs of IPSecSetHeaderToNetBuffer @ 0x1C019A010
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0258258 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C02586C8 (IPSecNsProcessOutboundSecurePacketCommon.c)
 * Callees:
 *     IPSecSetUdpHeaderToNetBuffer @ 0x1C0258D5C (IPSecSetUdpHeaderToNetBuffer.c)
 *     IPSecSetTcpHeaderToNetBuffer @ 0x1C0258D94 (IPSecSetTcpHeaderToNetBuffer.c)
 */

__int64 __fastcall IPSecSetHeaderToNetBuffer(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( a1 == 6 )
    return IPSecSetTcpHeaderToNetBuffer(a2, a3, a4);
  else
    return IPSecSetUdpHeaderToNetBuffer(a2, a3, a4);
}
