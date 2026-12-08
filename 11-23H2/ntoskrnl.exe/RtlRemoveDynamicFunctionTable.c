/*
 * XREFs of RtlRemoveDynamicFunctionTable
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     memmove
 */

__int64 __fastcall RtlRemoveDynamicFunctionTable(__int64 a1)
{
  unsigned int v1; // r15d
  struct _KTHREAD *CurrentThread; // rdi
  _EX_RUNDOWN_REF *Process; // rbx
  _EX_RUNDOWN_REF *v4; // rsi
  _DWORD *Count; // rbx
  unsigned int v6; // edx
  unsigned int v7; // ecx
  unsigned __int64 *v8; // rax
  unsigned int v9; // r14d
  char v10; // al
  unsigned __int64 v13; // [rsp+58h] [rbp+10h]
  __int64 v14; // [rsp+60h] [rbp+18h]

  if ( (a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v13 = *(_QWORD *)(a1 + 48);
  v14 = *(_QWORD *)(a1 + 40);
  if ( v14 - v13 >= 0xFFFFFFFF )
  {
    return 3221225621LL;
  }
  v1 = -1073741569;
  CurrentThread = KeGetCurrentThread();
  Process = (_EX_RUNDOWN_REF *)CurrentThread->Process;
  --CurrentThread->SpecialApcDisable;
  v4 = Process + 266;
  ExAcquirePushLockExclusiveEx(&Process[266].Count, 0);
  Count = (_DWORD *)Process[265].Count;
  if ( Count )
  {
    v6 = *Count;
    v7 = 1;
    if ( *Count > 1u )
    {
      v8 = (unsigned __int64 *)(Count + 12);
      while ( *v8 < v13 )
      {
        ++v7;
        v8 += 3;
        if ( v7 >= v6 )
        {
          goto LABEL_15;
        }
      }
      if ( *(_QWORD *)&Count[6 * v7 + 6] == v13 && Count[6 * v7 + 8] == (_DWORD)v14 - (_DWORD)v13 )
      {
        v9 = v6 - 1;
        if ( v7 != v6 - 1 )
        {
          memmove(&Count[6 * v7 + 4], &Count[4 * v7 + 10 + 2 * v7], 24LL * (v6 - v7 - 1));
        }
        v1 = 0;
        *Count = v9;
      }
    }
  }
LABEL_15:
  v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v10 & 2) != 0 && (v10 & 4) == 0 )
  {
    ExfTryToWakePushLock(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v1;
}
