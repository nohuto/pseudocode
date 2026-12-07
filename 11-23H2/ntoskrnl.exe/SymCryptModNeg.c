/*
 * XREFs of SymCryptModNeg
 * Callers:
 *     SymCryptShortWeierstrassIsEqual
 *     SymCryptShortWeierstrassNegate
 *     SymCryptTwistedEdwardsIsEqual
 *     SymCryptTwistedEdwardsNegate
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptModNeg(_DWORD *a1)
{
  return (*(__int64 (__fastcall **)(_DWORD *))((char *)&off_1400064B0 + (*a1 & 0x380)))(a1);
}
