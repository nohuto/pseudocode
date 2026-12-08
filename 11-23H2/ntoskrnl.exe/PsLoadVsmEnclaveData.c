/*
 * XREFs of PsLoadVsmEnclaveData
 * Callers:
 *     MiLoadDataIntoVsmEnclave
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PspFindVsmEnclaveThread
 *     RtlAvlInsertNodeEx
 *     VslLoadEnclaveData
 */

__int64 __fastcall PsLoadVsmEnclaveData(_QWORD *a1, unsigned __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  bool v5; // di
  PVOID Pool2; // rsi
  int v12; // eax
  unsigned int v13; // r15d
  _EX_RUNDOWN_REF *v14; // rbp
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 *v16; // r13
  _QWORD *v17; // r14
  _QWORD *v18; // rax
  int v19; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0;
  v19 = 0;
  if ( a3 == 4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'tEsP');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  else
  {
    Pool2 = 0LL;
  }
  v12 = VslLoadEnclaveData(a1[3], a2, a3, a4, a5, &v19);
  v13 = v12;
  if ( !Pool2 )
  {
    return v13;
  }
  if ( v12 < 0 )
  {
    ExFreePoolWithTag(Pool2, 0);
    return v13;
  }
  v14 = (_EX_RUNDOWN_REF *)(a1 + 14);
  *((_DWORD *)Pool2 + 8) = v19;
  *((_QWORD *)Pool2 + 3) = a2;
  *((_DWORD *)Pool2 + 9) = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(a1 + 14, 0);
  v16 = a1 + 13;
  v17 = (_QWORD *)a1[13];
  if ( !v17 )
  {
    goto LABEL_11;
  }
  while ( (int)PspFindVsmEnclaveThread(a2, (__int64)v17) < 0 )
  {
    v18 = (_QWORD *)*v17;
    if ( !*v17 )
    {
      goto LABEL_11;
    }
LABEL_15:
    v17 = v18;
  }
  v18 = (_QWORD *)v17[1];
  if ( v18 )
  {
    goto LABEL_15;
  }
  v5 = 1;
LABEL_11:
  RtlAvlInsertNodeEx(v16, (unsigned __int64)v17, v5, (unsigned __int64)Pool2);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v14);
  }
  KeAbPostRelease((ULONG_PTR)v14);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v13;
}
