/*
 * XREFs of IdpShouldSkipClassifyV4 @ 0x1C026AC10
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C02697F0 (IdpCalloutClassifyV4.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     IPSecIsInboundContextTunnel @ 0x1C025E2E0 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextInbound @ 0x1C025E380 (IPSecIsPacketContextInbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C025E390 (IPSecIsPacketContextOutbound.c)
 */

_BOOL8 __fastcall IdpShouldSkipClassifyV4(_DWORD *a1, __int64 a2)
{
  _DWORD *SecurityContext; // rax
  _DWORD *v4; // rdx
  _DWORD *v5; // rcx
  _DWORD *v6; // rcx

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  return a1 && (*a1 & 0x300000) != 0
      || SecurityContext
      && ((unsigned int)IPSecIsPacketContextOutbound(SecurityContext) && (unsigned int)IPSecIsInboundContextTunnel(v5)
       || (unsigned int)IPSecIsPacketContextInbound(v4) && (unsigned int)IPSecIsInboundContextTunnel(v6));
}
