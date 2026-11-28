/*
 * XREFs of IPSecIsSaPeerSupportsGuaranteeEncryption @ 0x1C0252814
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C01996DC (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaPeerSupportsGuaranteeEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x20;
}
