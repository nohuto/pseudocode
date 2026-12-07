/*
 * XREFs of SymCryptIntIsEqualUint32
 * Callers:
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptEckeyPerformPublicKeyValidation
 *     SymCryptEckeySetValue
 *     SymCryptEcpointMultiScalarMulWnafWithInterleaving
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptEcurveAllocate
 *     SymCryptFdefModInvGeneric
 *     SymCryptIntExtendedGcd
 *     SymCryptRsakeyCalculatePrivateFields
 * Callees:
 *     SymCryptFdefIntIsEqualUint32
 */

__int64 __fastcall SymCryptIntIsEqualUint32(__int64 a1, int a2)
{
  return SymCryptFdefIntIsEqualUint32(a1, a2);
}
