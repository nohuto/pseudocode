/*
 * XREFs of SymCryptModElementCreate
 * Callers:
 *     SymCryptEcDsaVerify
 *     SymCryptEckeySetValue
 *     SymCryptEcpointCreateEx
 *     SymCryptEcpointGenericSetRandom
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptEcpointTransform
 *     SymCryptEcurveAllocate
 *     SymCryptFdefModInvGeneric
 *     SymCryptModExpSquareAndMultiply32
 *     SymCryptModExpWindowed
 *     SymCryptMontgomeryIsEqual
 *     SymCryptMontgomeryPointScalarMul
 *     SymCryptRsaCoreEnc
 *     SymCryptRsakeyCreateAllObjects
 *     SymCryptShortWeierstrassAddDiffNonZero
 *     SymCryptShortWeierstrassAddSideChannelUnsafe
 *     SymCryptShortWeierstrassDouble
 *     SymCryptShortWeierstrassIsEqual
 *     SymCryptShortWeierstrassNegate
 *     SymCryptShortWeierstrassOnCurve
 *     SymCryptTwistedEdwardsAdd
 *     SymCryptTwistedEdwardsDouble
 *     SymCryptTwistedEdwardsIsEqual
 *     SymCryptTwistedEdwardsNegate
 *     SymCryptTwistedEdwardsOnCurve
 * Callees:
 *     SymCryptFdefModElementCreate
 */

__int64 __fastcall SymCryptModElementCreate(__int64 a1, __int64 a2, __int64 a3)
{
  return SymCryptFdefModElementCreate(a1, a2, a3);
}
