/*
 * XREFs of SymCryptSizeofIntFromDigits
 * Callers:
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptEcDsaVerify
 *     SymCryptEckeyCreate
 *     SymCryptEckeySetValue
 *     SymCryptEcpointMultiScalarMulWnafWithInterleaving
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptEcpointSetValue
 *     SymCryptEcurveAllocate
 *     SymCryptFdefModInvGeneric
 *     SymCryptIntExtendedGcd
 *     SymCryptMontgomeryFillScratchSpaces
 *     SymCryptMontgomeryPointScalarMul
 *     SymCryptRsaCoreVerifyInput
 *     SymCryptRsakeyCreate
 *     SymCryptRsakeyCreateAllObjects
 *     SymCryptRsakeySetValue
 *     SymCryptShortWeierstrassFillScratchSpaces
 *     SymCryptSizeofEckeyFromCurve
 *     SymCryptSizeofRsakeyFromParams
 *     SymCryptTwistedEdwardsFillScratchSpaces
 * Callees:
 *     SymCryptFdefSizeofIntFromDigits
 */

__int64 __fastcall SymCryptSizeofIntFromDigits(int a1)
{
  return SymCryptFdefSizeofIntFromDigits(a1);
}
