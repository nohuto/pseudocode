/*
 * XREFs of SymCryptModSquare
 * Callers:
 *     SymCryptModExpSquareAndMultiply32
 *     SymCryptModExpWindowed
 *     SymCryptMontgomeryDoubleAndAdd
 *     SymCryptShortWeierstrassAddDiffNonZero
 *     SymCryptShortWeierstrassAddSideChannelUnsafe
 *     SymCryptShortWeierstrassDouble
 *     SymCryptShortWeierstrassIsEqual
 *     SymCryptShortWeierstrassOnCurve
 *     SymCryptTwistedEdwardsDouble
 *     SymCryptTwistedEdwardsOnCurve
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptModSquare(_DWORD *a1)
{
  return (*(__int64 (__fastcall **)(_DWORD *))((char *)&off_1400064C0 + (*a1 & 0x380)))(a1);
}
