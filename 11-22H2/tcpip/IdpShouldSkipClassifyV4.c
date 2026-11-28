/*
 * XREFs of IdpShouldSkipClassifyV4 @ 0x1C0274C58
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C02737F0 (IdpCalloutClassifyV4.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02566D8 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0256704 (IPSecIsPacketContextOutbound.c)
 *     IPSecIsPacketContextInbound @ 0x1C0268524 (IPSecIsPacketContextInbound.c)
 */

__int64 __fastcall IdpShouldSkipClassifyV4(_DWORD *a1, __int64 a2)
{
  _DWORD *SecurityContext; // rax
  _DWORD *v4; // rcx
  _DWORD *v5; // r8
  _DWORD *v7; // rcx
  unsigned int v8; // edx

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  if ( a1 && (*a1 & 0x300000) != 0 )
    return 1LL;
  if ( !SecurityContext )
    return 0LL;
  if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext) && (unsigned int)IPSecIsInboundContextTunnel(v4) )
    return 1LL;
  if ( !(unsigned int)IPSecIsPacketContextInbound(v5) )
    return 0LL;
  LOBYTE(v8) = (unsigned int)IPSecIsInboundContextTunnel(v7) != 0;
  return v8;
}
