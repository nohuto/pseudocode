/*
 * XREFs of SymCryptSizeofModElementFromModulus
 * Callers:
 *     SymCryptEcDsaVerify
 *     SymCryptFdefModInvGeneric
 *     SymCryptModExpSquareAndMultiply32
 *     SymCryptModExpWindowed
 *     SymCryptMontgomeryFillScratchSpaces
 *     SymCryptMontgomeryIsEqual
 *     SymCryptMontgomeryPointScalarMul
 *     SymCryptRsaCoreEnc
 *     SymCryptRsaCoreEncScratchSpace
 *     SymCryptRsakeyCreateAllObjects
 *     SymCryptTwistedEdwardsAdd
 *     SymCryptTwistedEdwardsDouble
 *     SymCryptTwistedEdwardsIsEqual
 *     SymCryptTwistedEdwardsOnCurve
 * Callees:
 *     SymCryptFdefSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptSizeofModElementFromModulus(__int64 a1)
{
  return SymCryptFdefSizeofModElementFromModulus(a1);
}
