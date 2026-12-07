/*
 * XREFs of SymCryptParallelSha256Process
 * Callers:
 *     KeComputeParallelSha256
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptParallelHashProcess
 *     SymCryptParallelHashProcess_serial
 *     SymCryptRestoreXmm
 *     SymCryptRestoreYmm
 *     SymCryptSaveXmm
 *     SymCryptSaveYmm
 */

__int64 __fastcall SymCryptParallelSha256Process(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  _BYTE v26[64]; // [rsp+40h] [rbp-78h] BYREF

  memset(v26, 0, sizeof(v26));
  if ( (((unsigned __int8)g_SymCryptCpuFeaturesNotPresent | (unsigned __int8)SymCryptCpuFeaturesNeverPresent(
                                                                               v11,
                                                                               v10,
                                                                               v12,
                                                                               v13)) & 0x10) != 0
    || (unsigned int)SymCryptSaveYmm((_XSTATE_SAVE *)v26, v14, v16, v17) )
  {
    if ( (((unsigned __int8)g_SymCryptCpuFeaturesNotPresent | (unsigned __int8)SymCryptCpuFeaturesNeverPresent(
                                                                                 v15,
                                                                                 v14,
                                                                                 v16,
                                                                                 v17)) & 2) != 0
      || (unsigned int)SymCryptSaveXmm((__int64)v26, v19, v20, v21) )
    {
      return (unsigned int)SymCryptParallelHashProcess_serial(
                             (__int64 *)&SymCryptParallelSha256Algorithm_default,
                             a1,
                             a2,
                             a3,
                             a4,
                             a5,
                             a6);
    }
    else
    {
      v18 = SymCryptParallelHashProcess((__int64)&SymCryptParallelSha256Algorithm_default, a1, a2, a3, a4, a5, a6, 4u);
      SymCryptRestoreXmm((__int64)v26, v22, v23, v24);
    }
  }
  else
  {
    v18 = SymCryptParallelHashProcess((__int64)&SymCryptParallelSha256Algorithm_default, a1, a2, a3, a4, a5, a6, 8u);
    SymCryptRestoreYmm((_XSTATE_SAVE *)v26);
  }
  return v18;
}
