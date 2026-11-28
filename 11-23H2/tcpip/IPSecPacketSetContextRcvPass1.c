/*
 * XREFs of IPSecPacketSetContextRcvPass1 @ 0x1C00E16C2
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C025A4F0 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketSetContextRcvPass1(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x400000u;
  return result;
}
