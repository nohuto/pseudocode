/*
 * XREFs of SymCryptMontgomeryDoubleAndAdd
 * Callers:
 *     SymCryptMontgomeryPointScalarMul
 * Callees:
 *     SymCryptModAdd
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 */

__int64 __fastcall SymCryptMontgomeryDoubleAndAdd(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  SymCryptModAdd(a1, a5, a6, a9, a11, a12);
  SymCryptModSub(a1, a5, a6, a6, a11, a12);
  SymCryptModAdd(a1, a7, a8, a10, a11, a12);
  SymCryptModSub(a1, a7, a8, a8, a11, a12);
  SymCryptModMul(a1, a10, a6, a7, a11, a12);
  SymCryptModMul(a1, a8, a9, a8, a11, a12);
  SymCryptModSquare(a1, a9, a5, a11, a12);
  SymCryptModSquare(a1, a6, a9, a11, a12);
  SymCryptModSub(a1, a5, a9, a10, a11, a12);
  SymCryptModMul(a1, a5, a9, a5, a11, a12);
  SymCryptModMul(a1, a4, a10, a6, a11, a12);
  SymCryptModAdd(a1, a9, a6, a6, a11, a12);
  SymCryptModMul(a1, a10, a6, a6, a11, a12);
  SymCryptModAdd(a1, a8, a7, a9, a11, a12);
  SymCryptModSub(a1, a8, a7, a8, a11, a12);
  SymCryptModSquare(a1, a9, a7, a11, a12);
  if ( a3 )
  {
    SymCryptModMul(a1, a3, a7, a7, a11, a12);
  }
  SymCryptModSquare(a1, a8, a8, a11, a12);
  return SymCryptModMul(a1, a2, a8, a8, a11, a12);
}
