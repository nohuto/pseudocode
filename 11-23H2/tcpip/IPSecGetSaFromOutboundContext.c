/*
 * XREFs of IPSecGetSaFromOutboundContext @ 0x1C02576BA
 * Callers:
 *     IPsecGetSAForTLShimEpoch @ 0x1C00E1720 (IPsecGetSAForTLShimEpoch.c)
 *     IpSecNLFramedPacketIndication @ 0x1C01A45F4 (IpSecNLFramedPacketIndication.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C01A9F20 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C01AA550 (IPSecNlSendTunnelDatagramBatched.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
