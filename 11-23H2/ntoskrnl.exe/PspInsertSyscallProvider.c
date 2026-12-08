/*
 * XREFs of PspInsertSyscallProvider
 * Callers:
 *     PsRegisterSyscallProvider
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PspDereferenceSyscallProvider
 *     PspLookupSyscallProviderByIdNoLock
 */

__int64 __fastcall PspInsertSyscallProvider(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  unsigned int v4; // edi
  volatile signed __int64 *v6; // [rsp+30h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v6 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&PspSyscallProviderRegistrationLock, 0);
  if ( (unsigned int)PspLookupSyscallProviderByIdNoLock((_QWORD *)(a1 + 16), &v6) == -1073741275 )
  {
    v3 = (__int64 *)off_140D53328;
    if ( *off_140D53328 != (_UNKNOWN *)&PspSyscallProviders )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a1 = &PspSyscallProviders;
    *(_QWORD *)(a1 + 8) = v3;
    *v3 = a1;
    off_140D53328 = (_UNKNOWN **)a1;
    v4 = 0;
  }
  else
  {
    v4 = -1073741771;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspSyscallProviderRegistrationLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&PspSyscallProviderRegistrationLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspSyscallProviderRegistrationLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v6 )
  {
    PspDereferenceSyscallProvider((__int64)v6);
  }
  return v4;
}
