/*
 * XREFs of IdpShouldSkipClassifyV6 @ 0x1C026AC78
 * Callers:
 *     IdpCalloutClassifyV6 @ 0x1C02698F0 (IdpCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     IpIsPacketFragmentGrouped @ 0x1C0192C2C (IpIsPacketFragmentGrouped.c)
 *     IPSecIsInboundContextTunnel @ 0x1C025E2E0 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextInbound @ 0x1C025E380 (IPSecIsPacketContextInbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C025E390 (IPSecIsPacketContextOutbound.c)
 */

_BOOL8 __fastcall IdpShouldSkipClassifyV6(__int64 a1, _DWORD *a2, __int64 a3)
{
  _DWORD *SecurityContext; // rax
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // rax
  _BOOL8 result; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a3);
  result = 1;
  if ( (!a2 || (*a2 & 0x300000) == 0)
    && (!SecurityContext
     || (!(unsigned int)IPSecIsPacketContextOutbound(SecurityContext) || !(unsigned int)IPSecIsInboundContextTunnel(v7))
     && (!(unsigned int)IPSecIsPacketContextInbound(v7) || !(unsigned int)IPSecIsInboundContextTunnel(v8))) )
  {
    if ( !IpIsPacketFragmentGrouped(41, a3) )
      return 0;
    v9 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v9 + 144) == 3 && (*(_DWORD *)(v9 + 152) & 0x40) != 0 )
      return 0;
  }
  return result;
}
