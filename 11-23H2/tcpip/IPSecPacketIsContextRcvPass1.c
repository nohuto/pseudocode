/*
 * XREFs of IPSecPacketIsContextRcvPass1 @ 0x1C01A2BB8
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C001DA70 (IpSecTlPacketsInProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     IppReceiveHeaderBatch @ 0x1C0042BA0 (IppReceiveHeaderBatch.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C00E1720 (IPsecGetSAForTLShimEpoch.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C00E17D6 (IpSecIsPacketTunnelRecvPass1.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 */

char __fastcall IPSecPacketIsContextRcvPass1(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext )
    LOBYTE(SecurityContext) = (*SecurityContext & 0x400000) != 0;
  return (char)SecurityContext;
}
