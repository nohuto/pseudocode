/*
 * XREFs of SmGetRegistrationInfo
 * Callers:
 *     SmProcessRegistrationRequest
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     SmRegistrationCtxStart
 *     SmRegistrationInfoFill
 */

__int64 __fastcall SmGetRegistrationInfo(__int64 a1, KPROCESSOR_MODE a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v4; // rbp
  int v8; // edi

  CurrentThread = KeGetCurrentThread();
  v4 = (_EX_RUNDOWN_REF *)(a1 + 1992);
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 1992), 0);
  if ( (*(_DWORD *)(a1 + 1976) & 8) != 0 )
  {
    v8 = 0;
  }
  else
  {
    v8 = SmRegistrationCtxStart((_QWORD *)(a1 + 2688));
    if ( v8 >= 0 )
    {
      *(_DWORD *)(a1 + 1976) |= 8u;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  KeLeaveCriticalRegion();
  if ( v8 >= 0 )
  {
    v8 = SmRegistrationInfoFill((void **)(a1 + 2688), a2, (_QWORD *)(a3 + 8));
    if ( v8 >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)v8;
}
