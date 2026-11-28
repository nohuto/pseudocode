/*
 * XREFs of IPSecIsSaPeerSupportsGuaranteeEncryption @ 0x1C025CDD4
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C01A6988 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaPeerSupportsGuaranteeEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x20;
}
