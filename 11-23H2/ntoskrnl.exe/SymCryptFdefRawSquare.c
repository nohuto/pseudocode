/*
 * XREFs of SymCryptFdefRawSquare
 * Callers:
 *     SymCryptFdefModSquareGeneric
 *     SymCryptFdefModSquareMontgomery
 * Callees:
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptFdefRawSquareAsm
 *     SymCryptFdefRawSquareMulx
 */

int __fastcall SymCryptFdefRawSquare(unsigned __int64 *a1, __int64 a2, unsigned __int64 *a3, __int64 a4)
{
  unsigned int v5; // edi

  v5 = a2;
  if ( (((unsigned __int16)g_SymCryptCpuFeaturesNotPresent | (unsigned __int16)SymCryptCpuFeaturesNeverPresent(
                                                                                 (__int64)a1,
                                                                                 a2,
                                                                                 (__int64)a3,
                                                                                 a4)) & 0x181) != 0 )
  {
    return SymCryptFdefRawSquareAsm(a1, v5, a3);
  }
  else
  {
    return SymCryptFdefRawSquareMulx(a1, v5, (__int64 *)a3);
  }
}
