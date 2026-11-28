/*
 * XREFs of IPSecGetSaNapContext @ 0x1C025DBA4
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C01A7808 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaNapContext(__int64 a1)
{
  return *(unsigned int *)(a1 + 220);
}
