/*
 * XREFs of IdpShouldSkipClassifyV6 @ 0x1C0274CC8
 * Callers:
 *     IdpCalloutClassifyV6 @ 0x1C02738F0 (IdpCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     IpIsPacketFragmentGrouped @ 0x1C019FD68 (IpIsPacketFragmentGrouped.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02566D8 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0256704 (IPSecIsPacketContextOutbound.c)
 *     IPSecIsPacketContextInbound @ 0x1C0268524 (IPSecIsPacketContextInbound.c)
 */

_BOOL8 __fastcall IdpShouldSkipClassifyV6(__int64 a1, _DWORD *a2, __int64 a3)
{
  _DWORD *SecurityContext; // rax
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a3);
  if ( a2 && (*a2 & 0x300000) != 0
    || SecurityContext
    && ((unsigned int)IPSecIsPacketContextOutbound(SecurityContext) && (unsigned int)IPSecIsInboundContextTunnel(v7)
     || (unsigned int)IPSecIsPacketContextInbound(v7) && (unsigned int)IPSecIsInboundContextTunnel(v8)) )
  {
    return 1LL;
  }
  if ( IpIsPacketFragmentGrouped(41, a3) )
  {
    v9 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v9 + 144) == 3 )
      return (*(_DWORD *)(v9 + 152) & 0x40) == 0;
    return 1LL;
  }
  return 0LL;
}
