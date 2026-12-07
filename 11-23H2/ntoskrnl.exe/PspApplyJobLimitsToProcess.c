/*
 * XREFs of PspApplyJobLimitsToProcess
 * Callers:
 *     PspApplyJobChainLimitsToProcess
 *     PspSetJobLimitsProcessCallback
 * Callees:
 *     KeSetDisableQuantumProcess
 *     KeSetQuantumProcess
 *     PspLockJobMemoryLimitsShared
 *     PspSetProcessAffinitySafe
 *     PspSetProcessPriorityByClass
 *     PspUnlockJobMemoryLimitsShared
 *     PspWritePebAffinityInfo
 */

void __fastcall PspApplyJobLimitsToProcess(unsigned __int64 a1, __int16 a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // esi
  bool v8; // zf
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  CurrentThread = KeGetCurrentThread();
  v5 = *(_QWORD *)(a1 + 1296);
  if ( (a2 & 0x20) == 0 && (*(_DWORD *)(v5 + 1040) & 0x20) != 0 )
  {
    v8 = *(_BYTE *)(a1 + 1850) == 2;
    *(_BYTE *)(a1 + 1463) = *(_BYTE *)(v5 + 1084);
    PspSetProcessPriorityByClass(a1, v8);
  }
  if ( (a2 & 0x10) == 0
    && (*(_DWORD *)(v5 + 1040) & 0x10) != 0
    && (int)PspSetProcessAffinitySafe(a1, 1, (unsigned __int16 *)(v5 + 712), 0LL, &v9) >= 0
    && v9 )
  {
    PspWritePebAffinityInfo((__int64)CurrentThread, a1);
  }
  if ( (a2 & 0x100) == 0 )
  {
    PspLockJobMemoryLimitsShared(v5, (__int64)CurrentThread);
    if ( (*(_DWORD *)(v5 + 1040) & 0x100) != 0 )
    {
      v6 = *(_QWORD *)(v5 + 1000);
    }
    else
    {
      v6 = 0LL;
    }
    *(_QWORD *)(a1 + 1600) = v6;
    PspUnlockJobMemoryLimitsShared(v5, (__int64)CurrentThread);
  }
  if ( (a2 & 0x80u) == 0 && *(_BYTE *)(a1 + 1463) != 1 )
  {
    v7 = *(_DWORD *)(v5 + 1044);
    if ( v7 >= 0xA )
    {
      v7 = *(_DWORD *)(v5 + 580);
    }
    if ( PspUseJobSchedulingClasses )
    {
      KeSetQuantumProcess(a1, *((_BYTE *)PspJobSchedulingClasses + v7));
    }
    KeSetDisableQuantumProcess(a1, v7 == 9);
  }
}
