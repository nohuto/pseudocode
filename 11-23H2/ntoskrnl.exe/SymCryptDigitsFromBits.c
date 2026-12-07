/*
 * XREFs of SymCryptDigitsFromBits
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptEcDsaVerify
 *     SymCryptEcurveAllocate
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptFdefDecideModulusType
 *     SymCryptMontgomeryFillScratchSpaces
 *     SymCryptMontgomeryPointScalarMul
 *     SymCryptRsakeyCalculatePrivateFields
 *     SymCryptRsakeyCreate
 *     SymCryptRsakeySetValue
 *     SymCryptShortWeierstrassFillScratchSpaces
 *     SymCryptSizeofRsakeyFromParams
 *     SymCryptTwistedEdwardsFillScratchSpaces
 * Callees:
 *     SymCryptFdefDigitsFromBits
 */

__int64 __fastcall SymCryptDigitsFromBits(unsigned int a1)
{
  return SymCryptFdefDigitsFromBits(a1);
}
