/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x1C02576AE
 * Callers:
 *     IPsecGetSAForTLShimEpoch @ 0x1C00E1720 (IPsecGetSAForTLShimEpoch.c)
 *     IPSecRecvPacketBatched @ 0x1C01A2BE0 (IPSecRecvPacketBatched.c)
 *     IPsecPopulateAleDiscardState @ 0x1C01A3BC0 (IPsecPopulateAleDiscardState.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01A794C (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
