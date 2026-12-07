/*
 * XREFs of IPSecSetHeaderToNetBuffer
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon
 *     IPSecNsProcessOutboundSecurePacketCommon
 * Callees:
 *     IPSecSetTcpHeaderToNetBuffer
 *     IPSecSetUdpHeaderToNetBuffer
 */

__int64 __fastcall IPSecSetHeaderToNetBuffer(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( a1 == 6 )
  {
    return IPSecSetTcpHeaderToNetBuffer(a2, a3, a4);
  }
  else
  {
    return IPSecSetUdpHeaderToNetBuffer(a2, a3, a4);
  }
}
