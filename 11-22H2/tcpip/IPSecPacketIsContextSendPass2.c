/*
 * XREFs of IPSecPacketIsContextSendPass2 @ 0x1C005C51C
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C005D530 (IpSecTlPacketsOutProcessing.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C00E09E0 (IPsecGetSAForTLShimEpoch.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C00E0A80 (IPSecIsPacketTunnelSendInjected.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C025A514 (IPsecPacketStateCloneOutbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 */

char __fastcall IPSecPacketIsContextSendPass2(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext )
    LOBYTE(SecurityContext) = (*SecurityContext & 0x200000) != 0;
  return (char)SecurityContext;
}
