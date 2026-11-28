/*
 * XREFs of IPSecPacketClearContextSendPass2 @ 0x1C0194D34
 * Callers:
 *     IPSecClearTunnelSendInjectionContext @ 0x1C025CED4 (IPSecClearTunnelSendInjectionContext.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketClearContextSendPass2(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x200000u;
  return result;
}
