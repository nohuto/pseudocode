/*
 * XREFs of SymCryptInitEnvCommon
 * Callers:
 *     SymCryptInitEnvWindowsKernelmodeWin8_1nLater
 * Callees:
 *     SymCryptFatal
 */

__int64 __fastcall SymCryptInitEnvCommon(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // al
  const char *v5; // rcx
  __int64 result; // rax

  if ( a1 != 6619136 )
  {
    SymCryptFatal(1634756982LL, a2, a3, a4);
  }
  _InterlockedOr(&g_SymCryptFlags, 1u);
  v4 = aV1010Symcrypt1[0];
  v5 = "v101.0_symcrypt_101_0_dsa_selftest_perf_fix_2023-05-16T16:17:00-07:00_3f2cf81_2023-05-16T16:20:00";
  while ( v4 )
  {
    v4 = *++v5;
  }
  result = (unsigned int)~g_SymCryptCpuFeaturesNotPresent;
  g_SymCryptCpuFeaturesPresentCheck = ~g_SymCryptCpuFeaturesNotPresent;
  return result;
}
