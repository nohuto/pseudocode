/*
 * XREFs of IPSecGetSaNapContext @ 0x1C025CBA4
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C01A6988 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaNapContext(__int64 a1)
{
  return *(unsigned int *)(a1 + 220);
}
