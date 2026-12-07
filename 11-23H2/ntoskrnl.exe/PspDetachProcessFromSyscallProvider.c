/*
 * XREFs of PspDetachProcessFromSyscallProvider
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PspDereferenceSyscallProvider
 */

void __fastcall PspDetachProcessFromSyscallProvider(__int64 *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v3; // rcx
  __int64 v4; // rdx
  __int64 **v5; // rax
  __int64 v6; // rdi

  CurrentThread = KeGetCurrentThread();
  v3 = (unsigned __int64 *)(a1[362] + 64);
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(v3, 0);
  v4 = a1[363];
  if ( *(__int64 **)(v4 + 8) != a1 + 363 || (v5 = (__int64 **)a1[364], *v5 != a1 + 363) )
  {
    __fastfail(3u);
  }
  *v5 = (__int64 *)v4;
  *(_QWORD *)(v4 + 8) = v5;
  v6 = a1[362];
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 64), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 64));
  }
  KeAbPostRelease(v6 + 64);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  PspDereferenceSyscallProvider(a1[362]);
  a1[362] = 0LL;
}
