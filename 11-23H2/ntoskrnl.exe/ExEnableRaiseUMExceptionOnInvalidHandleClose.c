/*
 * XREFs of ExEnableRaiseUMExceptionOnInvalidHandleClose
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall ExEnableRaiseUMExceptionOnInvalidHandleClose(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  _EX_RUNDOWN_REF *v3; // rsi

  CurrentThread = KeGetCurrentThread();
  v3 = (_EX_RUNDOWN_REF *)(a1 + 56);
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 56), 0);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      *(_BYTE *)(a1 + 44) |= 0x10u;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 44) &= ~0x10u;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
