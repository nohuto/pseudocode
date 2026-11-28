/*
 * XREFs of IPSecIsSaRequireEncryption @ 0x1C025283C
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C0195CE0 (IPsecPopulateAleDiscardState.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C01996DC (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaRequireEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x8000;
}
