/*
 * XREFs of IPSecPacketIsContextRcvPass1
 * Callers:
 *     IppReceiveHeaderBatch
 *     IPsecGetSAForTLShimEpoch
 *     IpSecIsPacketTunnelRecvPass1
 *     IpSecTlPacketsInProcessing
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     IpSecGetSecurityContext
 */

char __fastcall IPSecPacketIsContextRcvPass1(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext )
  {
    LOBYTE(SecurityContext) = (*SecurityContext & 0x400000) != 0;
  }
  return (char)SecurityContext;
}
