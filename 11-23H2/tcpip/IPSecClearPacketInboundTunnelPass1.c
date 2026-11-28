/*
 * XREFs of IPSecClearPacketInboundTunnelPass1 @ 0x1C026849C
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C01A4F70 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     IPSecPacketClearContextRcvPass1 @ 0x1C01A2B80 (IPSecPacketClearContextRcvPass1.c)
 */

_DWORD *__fastcall IPSecClearPacketInboundTunnelPass1(__int64 a1)
{
  return IPSecPacketClearContextRcvPass1(a1);
}
