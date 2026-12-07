/*
 * XREFs of ExGetLicenseTamperState
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExpGetLicenseTamperState
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PsGetCurrentServerSiloGlobals
 */

bool __fastcall ExGetLicenseTamperState(_DWORD *a1)
{
  __int64 v2; // rbx
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v4; // rdi
  bool v5; // bl
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  v2 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 113);
  CurrentThread = KeGetCurrentThread();
  v4 = (signed __int64 *)(v2 + 46840);
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx((PULONG_PTR)(v2 + 46840), 0);
  ExpGetLicenseTamperState(v2, &v7);
  v5 = v7 != 0;
  if ( a1 )
  {
    *a1 = v7;
  }
  if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v5;
}
