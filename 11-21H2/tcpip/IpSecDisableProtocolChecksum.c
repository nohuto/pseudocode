/*
 * XREFs of IpSecDisableProtocolChecksum @ 0x1C0196404
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C024EEA4 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IpSecDisableProtocolChecksum(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x100000u;
  return result;
}
