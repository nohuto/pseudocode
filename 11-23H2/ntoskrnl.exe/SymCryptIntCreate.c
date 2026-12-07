/*
 * XREFs of SymCryptIntCreate
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptEcDsaVerify
 *     SymCryptEckeyCreate
 *     SymCryptEckeySetValue
 *     SymCryptEcpointMultiScalarMulWnafWithInterleaving
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptEcpointSetValue
 *     SymCryptEcurveAllocate
 *     SymCryptFdefDivisorCreate
 *     SymCryptFdefModInvGeneric
 *     SymCryptIntExtendedGcd
 *     SymCryptRsaCoreEnc
 *     SymCryptRsaCoreVerifyInput
 *     SymCryptRsakeyCalculatePrivateFields
 *     SymCryptRsakeyCreateAllObjects
 *     SymCryptRsakeySetValue
 * Callees:
 *     SymCryptFdefIntCreate
 */

_DWORD *__fastcall SymCryptIntCreate(_DWORD *a1, unsigned __int64 a2, int a3)
{
  return SymCryptFdefIntCreate(a1, a2, a3);
}
