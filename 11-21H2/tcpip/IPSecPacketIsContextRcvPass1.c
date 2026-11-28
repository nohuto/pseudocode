/*
 * XREFs of IPSecPacketIsContextRcvPass1 @ 0x1C0194D50
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C00098E0 (IpSecTlPacketsInProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     IppReceiveHeaderBatch @ 0x1C0035A50 (IppReceiveHeaderBatch.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0198D5C (IPsecGetSAForTLShimEpoch.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C019C574 (IpSecIsPacketTunnelRecvPass1.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 */

bool __fastcall IPSecPacketIsContextRcvPass1(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  return SecurityContext && (*SecurityContext & 0x400000) != 0;
}
