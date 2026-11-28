/*
 * XREFs of IPSecClearPacketInboundTunnelPass1 @ 0x1C025CEBC
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C0197010 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     IPSecPacketClearContextRcvPass1 @ 0x1C0194D18 (IPSecPacketClearContextRcvPass1.c)
 */

_DWORD *__fastcall IPSecClearPacketInboundTunnelPass1(__int64 a1)
{
  return IPSecPacketClearContextRcvPass1(a1);
}
