/*
 * XREFs of IPSecSetHeaderToNetBuffer @ 0x1C01A8140
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C02638A8 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C0263D2C (IPSecNsProcessOutboundSecurePacketCommon.c)
 * Callees:
 *     IPSecSetUdpHeaderToNetBuffer @ 0x1C02643C8 (IPSecSetUdpHeaderToNetBuffer.c)
 *     IPSecSetTcpHeaderToNetBuffer @ 0x1C0264400 (IPSecSetTcpHeaderToNetBuffer.c)
 */

__int64 __fastcall IPSecSetHeaderToNetBuffer(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( a1 == 6 )
    return IPSecSetTcpHeaderToNetBuffer(a2, a3, a4);
  else
    return IPSecSetUdpHeaderToNetBuffer(a2, a3, a4);
}
