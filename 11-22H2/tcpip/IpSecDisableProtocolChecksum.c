/*
 * XREFs of IpSecDisableProtocolChecksum @ 0x1C00E099C
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C02594F0 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IpSecDisableProtocolChecksum(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x100000u;
  return result;
}
