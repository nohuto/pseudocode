/*
 * XREFs of PspDestroySyscallProvider
 * Callers:
 *     PspDereferenceSyscallProvider
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     memset
 *     ObfDereferenceObjectWithTag
 *     VslpEnterIumSecureMode
 */

void __fastcall PspDestroySyscallProvider(PVOID **P)
{
  struct _KTHREAD *CurrentThread; // rax
  PVOID *v3; // rcx
  PVOID ***v4; // rax
  _QWORD v5[14]; // [rsp+20h] [rbp-88h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&PspSyscallProviderRegistrationLock, 0);
  v3 = *P;
  if ( (*P)[1] != P || (v4 = (PVOID ***)P[1], *v4 != P) )
  {
    __fastfail(3u);
  }
  *v4 = (PVOID **)v3;
  v3[1] = v4;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspSyscallProviderRegistrationLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&PspSyscallProviderRegistrationLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspSyscallProviderRegistrationLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  memset(v5, 0, 0x68uLL);
  v5[1] = P[4][3];
  VslpEnterIumSecureMode(2u, 87, 0, (ULONGLONG)v5);
  ObfDereferenceObjectWithTag(P[4], 'cSsP');
  ExFreePoolWithTag(P, 'cSsP');
}
