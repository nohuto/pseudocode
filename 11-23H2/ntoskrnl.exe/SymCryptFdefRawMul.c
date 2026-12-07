/*
 * XREFs of SymCryptFdefRawMul
 * Callers:
 *     SymCryptFdefIntMulMixedSize
 *     SymCryptFdefModMulGeneric
 *     SymCryptFdefModMulMontgomery
 *     SymCryptFdefModSetPostMontgomery
 * Callees:
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptFdefRawMulAsm
 *     SymCryptFdefRawMulMulx
 */

unsigned __int64 __fastcall SymCryptFdefRawMul(
        unsigned __int64 *a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 a4,
        _QWORD *a5)
{
  unsigned int v5; // ebx
  unsigned int v7; // esi

  v5 = a4;
  v7 = a2;
  if ( (((unsigned __int16)g_SymCryptCpuFeaturesNotPresent | (unsigned __int16)SymCryptCpuFeaturesNeverPresent(
                                                                                 (__int64)a1,
                                                                                 a2,
                                                                                 (__int64)a3,
                                                                                 a4)) & 0x181) != 0 )
  {
    return SymCryptFdefRawMulAsm(a1, v7, a3, v5, a5);
  }
  else
  {
    return SymCryptFdefRawMulMulx(a1, v7, a3, v5, a5);
  }
}
