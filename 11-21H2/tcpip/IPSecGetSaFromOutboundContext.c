/*
 * XREFs of IPSecGetSaFromOutboundContext @ 0x1C025E244
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C0196694 (IpSecNLFramedPacketIndication.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0198D5C (IPsecGetSAForTLShimEpoch.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019BD6C (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C019C030 (IPSecNlSendTunnelDatagramBatched.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
