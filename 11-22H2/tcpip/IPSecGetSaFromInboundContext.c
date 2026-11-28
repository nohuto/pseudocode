/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x1C02566AE
 * Callers:
 *     IPsecGetSAForTLShimEpoch @ 0x1C00E09E0 (IPsecGetSAForTLShimEpoch.c)
 *     IPSecRecvPacketBatched @ 0x1C01A1E80 (IPSecRecvPacketBatched.c)
 *     IPsecPopulateAleDiscardState @ 0x1C01A2DA0 (IPsecPopulateAleDiscardState.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01A6ACC (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
