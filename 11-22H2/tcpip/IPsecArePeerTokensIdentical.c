/*
 * XREFs of IPsecArePeerTokensIdentical @ 0x1C02564D0
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C01A1F08 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPsecComparePeerTokens @ 0x1C025DE40 (IPsecComparePeerTokens.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0261D3C (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecScoreMatch @ 0x1C0266F98 (IPSecScoreMatch.c)
 * Callees:
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 */

_BOOL8 __fastcall IPsecArePeerTokensIdentical(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *(unsigned int *)(a2 + 8);
  return *(_DWORD *)(a1 + 8) == (_DWORD)v2 && memcmp(*(const void **)(a1 + 16), *(const void **)(a2 + 16), 24 * v2) == 0;
}
