/*
 * XREFs of IPSecIsSaRequireEncryption @ 0x1C025DDFC
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C01A3BC0 (IPsecPopulateAleDiscardState.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C01A7808 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaRequireEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x8000;
}
