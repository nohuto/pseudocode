/*
 * XREFs of IPSecGetSaFromOutboundContext @ 0x1C02566BA
 * Callers:
 *     IPsecGetSAForTLShimEpoch @ 0x1C00E09E0 (IPsecGetSAForTLShimEpoch.c)
 *     IpSecNLFramedPacketIndication @ 0x1C01A3774 (IpSecNLFramedPacketIndication.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C01A9070 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C01A96A0 (IPSecNlSendTunnelDatagramBatched.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
