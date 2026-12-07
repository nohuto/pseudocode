/*
 * XREFs of IPsecArePeerTokensIdentical
 * Callers:
 *     IPsecComparePeerTokens
 *     IPSecScoreMatch
 *     IPSecSetAleIPSecOutboundSecIdentityState
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 * Callees:
 *     memcmp
 */

_BOOL8 __fastcall IPsecArePeerTokensIdentical(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *(unsigned int *)(a2 + 8);
  return *(_DWORD *)(a1 + 8) == (_DWORD)v2 && memcmp(*(const void **)(a1 + 16), *(const void **)(a2 + 16), 24 * v2) == 0;
}
