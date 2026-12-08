/*
 * XREFs of ExDisableHandleTracing
 * Callers:
 *     PsSetProcessHandleTracingInformation
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExDereferenceHandleDebugInfo
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

void __fastcall ExDisableHandleTracing(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // r14
  _EX_RUNDOWN_REF *v2; // rbp
  _DWORD *v4; // rsi

  CurrentThread = KeGetCurrentThread();
  v2 = (_EX_RUNDOWN_REF *)(a1 + 56);
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 56), 0);
  v4 = *(_DWORD **)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( v4 && (v4[2] & 8) == 0 )
  {
    *(_BYTE *)(a1 + 44) &= ~2u;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v4 )
  {
    ExDereferenceHandleDebugInfo(a1, v4);
  }
}
