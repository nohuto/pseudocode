/*
 * XREFs of SymCryptFdef369ModSquareMontgomery
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdef369ModMulMontgomery
 */

__int64 __fastcall SymCryptFdef369ModSquareMontgomery(
        __int64 a1,
        unsigned __int64 *a2,
        _QWORD *a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  return SymCryptFdef369ModMulMontgomery(a1, a2, a2, a3, a4, a5);
}
