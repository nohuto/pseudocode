/*
 * XREFs of ExUnregisterExtension
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpDereferenceHost
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

void __fastcall ExUnregisterExtension(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v2; // rdi
  __int64 *v4; // rax
  __int64 *v5; // rbp
  void (__fastcall *v6)(__int64, _QWORD); // rax
  void (__fastcall *v7)(__int64, _QWORD); // rax

  CurrentThread = KeGetCurrentThread();
  v2 = (unsigned __int64 *)(a1 + 72);
  --CurrentThread->KernelApcDisable;
  v4 = (__int64 *)KeAbPreAcquire(a1 + 72, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, v4, (__int64)v2);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 18) = 1;
  }
  v6 = *(void (__fastcall **)(__int64, _QWORD))(a1 + 48);
  if ( v6 )
  {
    v6(2LL, *(_QWORD *)(a1 + 56));
  }
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 64));
  v7 = *(void (__fastcall **)(__int64, _QWORD))(a1 + 48);
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( v7 )
  {
    v7(3LL, *(_QWORD *)(a1 + 56));
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  ExpDereferenceHost((volatile signed __int32 *)a1);
}
