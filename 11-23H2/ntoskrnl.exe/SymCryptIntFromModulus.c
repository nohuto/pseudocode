/*
 * XREFs of SymCryptIntFromModulus
 * Callers:
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptEcDsaVerify
 *     SymCryptEckeyPerformPublicKeyValidation
 *     SymCryptEckeySetValue
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptEcpointSetValue
 *     SymCryptEcurveAllocate
 *     SymCryptFdefModInvGeneric
 *     SymCryptRsaCoreVerifyInput
 *     SymCryptRsakeyCalculatePrivateFields
 *     SymCryptRsakeySetValue
 * Callees:
 *     SymCryptFdefIntFromModulus
 */

__int64 __fastcall SymCryptIntFromModulus(__int64 a1)
{
  return SymCryptFdefIntFromModulus(a1);
}
