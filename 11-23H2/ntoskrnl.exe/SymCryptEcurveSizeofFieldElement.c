/*
 * XREFs of SymCryptEcurveSizeofFieldElement
 * Callers:
 *     SymCryptEcDsaVerify
 *     SymCryptEckeySetValue
 *     SymCryptEcpointGetValue
 *     SymCryptEcpointSetValue
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptEcurveSizeofFieldElement(__int64 a1)
{
  return *(unsigned int *)(a1 + 20);
}
