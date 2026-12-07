/*
 * XREFs of SymCryptModElementCopy
 * Callers:
 *     SymCryptEcpointTransform
 *     SymCryptFdefModInvGeneric
 *     SymCryptModExpSquareAndMultiply32
 *     SymCryptModExpWindowed
 *     SymCryptMontgomeryPointScalarMul
 *     SymCryptShortWeierstrassAddDiffNonZero
 *     SymCryptShortWeierstrassAddSideChannelUnsafe
 *     SymCryptShortWeierstrassDouble
 * Callees:
 *     SymCryptFdefModElementCopy
 */

void *__fastcall SymCryptModElementCopy(__int64 a1, const void *a2, void *a3)
{
  return SymCryptFdefModElementCopy(a1, a2, a3);
}
