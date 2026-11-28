/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x1C025E238
 * Callers:
 *     IPSecRecvPacketBatched @ 0x1C0194DA0 (IPSecRecvPacketBatched.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0195CE0 (IPsecPopulateAleDiscardState.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0198D5C (IPsecGetSAForTLShimEpoch.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0199820 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
