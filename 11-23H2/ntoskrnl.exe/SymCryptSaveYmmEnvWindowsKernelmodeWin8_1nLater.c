/*
 * XREFs of SymCryptSaveYmmEnvWindowsKernelmodeWin8_1nLater
 * Callers:
 *     SymCryptSaveYmm
 * Callees:
 *     KeSaveExtendedProcessorState
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptFatal
 */

__int64 __fastcall SymCryptSaveYmmEnvWindowsKernelmodeWin8_1nLater(
        PXSTATE_SAVE XStateSave,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9

  v5 = 0;
  if ( (((unsigned __int8)g_SymCryptCpuFeaturesNotPresent | (unsigned __int8)SymCryptCpuFeaturesNeverPresent(
                                                                               (__int64)XStateSave,
                                                                               a2,
                                                                               a3,
                                                                               a4)) & 0x10) != 0 )
  {
    SymCryptFatal(544042361LL, v6, v7, v8);
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    if ( KeSaveExtendedProcessorState(4uLL, XStateSave) < 0 )
    {
      return 32776;
    }
    return v5;
  }
  else
  {
    return 32776;
  }
}
