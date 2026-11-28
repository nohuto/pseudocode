/*
 * XREFs of IPsecArePeerTokensIdentical @ 0x1C02574D0
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C01A2C68 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPsecComparePeerTokens @ 0x1C025EE40 (IPsecComparePeerTokens.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0262D70 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecScoreMatch @ 0x1C0267FE8 (IPSecScoreMatch.c)
 * Callees:
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 */

_BOOL8 __fastcall IPsecArePeerTokensIdentical(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *(unsigned int *)(a2 + 8);
  return *(_DWORD *)(a1 + 8) == (_DWORD)v2 && memcmp(*(const void **)(a1 + 16), *(const void **)(a2 + 16), 24 * v2) == 0;
}
