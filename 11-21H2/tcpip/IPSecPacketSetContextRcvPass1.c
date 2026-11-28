/*
 * XREFs of IPSecPacketSetContextRcvPass1 @ 0x1C0194D78
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C024EEA4 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketSetContextRcvPass1(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x400000u;
  return result;
}
