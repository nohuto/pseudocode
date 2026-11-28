/*
 * XREFs of IpSecDisableProtocolChecksum @ 0x1C00E16DC
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C025A4F0 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IpSecDisableProtocolChecksum(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x100000u;
  return result;
}
