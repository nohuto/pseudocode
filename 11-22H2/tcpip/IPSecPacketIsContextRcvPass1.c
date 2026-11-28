/*
 * XREFs of IPSecPacketIsContextRcvPass1 @ 0x1C01A1E58
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C001DA30 (IpSecTlPacketsInProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     IppReceiveHeaderBatch @ 0x1C00426D0 (IppReceiveHeaderBatch.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C00E09E0 (IPsecGetSAForTLShimEpoch.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C00E0A96 (IpSecIsPacketTunnelRecvPass1.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 */

char __fastcall IPSecPacketIsContextRcvPass1(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext )
    LOBYTE(SecurityContext) = (*SecurityContext & 0x400000) != 0;
  return (char)SecurityContext;
}
