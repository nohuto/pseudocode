/*
 * XREFs of PspGetPreviousProcessThread
 * Callers:
 *     PspTerminateAllThreads
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

__int64 __fastcall PspGetPreviousProcessThread(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // r12
  signed __int64 *v3; // r14
  __int64 v5; // rbp
  __int64 v6; // r15
  int v7; // edi
  __int64 v8; // rbx

  CurrentThread = KeGetCurrentThread();
  v3 = (signed __int64 *)(a1 + 1080);
  v5 = a1 + 1504;
  v6 = 0LL;
  --CurrentThread->KernelApcDisable;
  v7 = 0;
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 1080), 0);
  if ( a2 )
  {
    v8 = a2[168];
  }
  else
  {
    v8 = *(_QWORD *)(v5 + 8);
  }
  while ( v8 != v5 )
  {
    v6 = v8 - 1336;
    if ( ObReferenceObjectSafeWithTag((PVOID)(v8 - 1336), 'nEsP') )
    {
      v7 = 1;
      break;
    }
    v8 = *(_QWORD *)(v8 + 8);
  }
  if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( a2 )
  {
    ObfDereferenceObjectWithTag(a2, 'nEsP');
  }
  return v6 & -(__int64)(v7 != 0);
}
