/*
 * XREFs of SymCryptFdefMontgomeryReduce
 * Callers:
 *     SymCryptFdefModInvMontgomery
 *     SymCryptFdefModMulMontgomery
 *     SymCryptFdefModPreGetMontgomery
 *     SymCryptFdefModSetPostMontgomery
 *     SymCryptFdefModSquareMontgomery
 * Callees:
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptFdefMontgomeryReduceAsm
 *     SymCryptFdefMontgomeryReduceMulx
 */

__int64 __fastcall SymCryptFdefMontgomeryReduce(__int64 a1, __m128i *a2, __m128i *a3, __int64 a4)
{
  if ( (((unsigned __int16)g_SymCryptCpuFeaturesNotPresent | (unsigned __int16)SymCryptCpuFeaturesNeverPresent(
                                                                                 a1,
                                                                                 (__int64)a2,
                                                                                 (__int64)a3,
                                                                                 a4)) & 0x181) != 0 )
  {
    return SymCryptFdefMontgomeryReduceAsm(a1, a2, a3);
  }
  else
  {
    return SymCryptFdefMontgomeryReduceMulx(a1, a2, a3);
  }
}
