/*
 * XREFs of SymCryptCpuFeaturesNeverPresent
 * Callers:
 *     SymCryptFdefDecideModulusType
 *     SymCryptFdefMontgomeryReduce
 *     SymCryptFdefRawMul
 *     SymCryptFdefRawSquare
 *     SymCryptParallelSha256Process
 *     SymCryptSaveYmmEnvWindowsKernelmodeWin8_1nLater
 *     SymCryptSha256AppendBlocks
 * Callees:
 *     PdcCreateWatchdogAroundClientCall
 */

__int64 __fastcall SymCryptCpuFeaturesNeverPresent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return PdcCreateWatchdogAroundClientCall(a1, a2, a3, a4);
}
