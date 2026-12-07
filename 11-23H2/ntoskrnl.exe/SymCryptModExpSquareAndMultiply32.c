/*
 * XREFs of SymCryptModExpSquareAndMultiply32
 * Callers:
 *     SymCryptModExpGeneric
 * Callees:
 *     SymCryptIntGetValueLsbits32
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModElementSetValueUint32
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptModExpSquareAndMultiply32(
        _DWORD *a1,
        const void *a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // rbx
  unsigned int ValueLsbits32; // ebp
  unsigned int *v12; // r15
  __int64 v13; // rdi
  void *v14; // r14
  __int64 v15; // rbx

  v10 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)a1);
  ValueLsbits32 = SymCryptIntGetValueLsbits32(a3);
  v12 = (unsigned int *)SymCryptModElementCreate(a5, (unsigned int)v10, (__int64)a1);
  v13 = v10 + v10 + a5;
  v14 = (void *)SymCryptModElementCreate(v10 + a5, (unsigned int)v10, (__int64)a1);
  v15 = -2 * v10 + a6;
  if ( !ValueLsbits32 )
  {
    return SymCryptModElementSetValueUint32(1u, a1, a4, v13, v15);
  }
  SymCryptModElementSetValueUint32(1u, a1, v12, v13, v15);
  SymCryptModElementCopy((__int64)a1, a2, v14);
  while ( ValueLsbits32 > 1 )
  {
    if ( (ValueLsbits32 & 1) != 0 )
    {
      SymCryptModMul(a1, (__int64)v12, (__int64)v14, (__int64)v12, v13, v15);
    }
    SymCryptModSquare(a1, (__int64)v14, (__int64)v14, v13, v15);
    ValueLsbits32 >>= 1;
  }
  return SymCryptModMul(a1, (__int64)v12, (__int64)v14, (__int64)a4, v13, v15);
}
