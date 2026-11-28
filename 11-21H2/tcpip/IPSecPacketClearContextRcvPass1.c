/*
 * XREFs of IPSecPacketClearContextRcvPass1 @ 0x1C0194D18
 * Callers:
 *     IPSecClearPacketInboundTunnelPass1 @ 0x1C025CEBC (IPSecClearPacketInboundTunnelPass1.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C025D204 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketClearContextRcvPass1(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x400000u;
  return result;
}
