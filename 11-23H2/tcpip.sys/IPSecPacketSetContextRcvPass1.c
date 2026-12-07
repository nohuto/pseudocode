/*
 * XREFs of IPSecPacketSetContextRcvPass1
 * Callers:
 *     IPSecSignalPacketCompleteInbound
 * Callees:
 *     IpSecGetSecurityContext
 */

_DWORD *__fastcall IPSecPacketSetContextRcvPass1(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x400000u;
  return result;
}
