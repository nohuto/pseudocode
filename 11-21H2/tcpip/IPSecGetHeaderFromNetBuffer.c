/*
 * XREFs of IPSecGetHeaderFromNetBuffer @ 0x1C0199FCC
 * Callers:
 *     IPSecNsProcessInboundSecurePacket @ 0x1C025810C (IPSecNsProcessInboundSecurePacket.c)
 *     IPSecNsProcessOutboundSecurePacketList @ 0x1C02588F8 (IPSecNsProcessOutboundSecurePacketList.c)
 * Callees:
 *     IPSecGetIcmpHeaderFromNetBuffer @ 0x1C0257FDC (IPSecGetIcmpHeaderFromNetBuffer.c)
 *     IPSecGetTcpHeaderFromNetBuffer @ 0x1C025800C (IPSecGetTcpHeaderFromNetBuffer.c)
 *     IPSecGetUdpHeaderFromNetBuffer @ 0x1C025803C (IPSecGetUdpHeaderFromNetBuffer.c)
 */

__int64 __fastcall IPSecGetHeaderFromNetBuffer(int a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v5; // ecx
  __int64 result; // rax

  v5 = a1 - 1;
  if ( v5 )
  {
    if ( v5 == 5 )
      result = IPSecGetTcpHeaderFromNetBuffer(a2, a3);
    else
      result = IPSecGetUdpHeaderFromNetBuffer(a2, a3);
  }
  else
  {
    result = IPSecGetIcmpHeaderFromNetBuffer(a2, a3);
  }
  *a4 = result;
  return result;
}
