/*
 * XREFs of IPSecPacketIsContextSendPass2
 * Callers:
 *     IPsecGetSAForTLShimEpoch
 *     IPSecIsPacketTunnelSendInjected
 *     IPsecPacketStateCloneOutbound
 *     IpSecTlPacketsOutProcessing
 * Callees:
 *     IpSecGetSecurityContext
 */

char __fastcall IPSecPacketIsContextSendPass2(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext )
  {
    LOBYTE(SecurityContext) = (*SecurityContext & 0x200000) != 0;
  }
  return (char)SecurityContext;
}
