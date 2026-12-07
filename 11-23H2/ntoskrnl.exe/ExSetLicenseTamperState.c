/*
 * XREFs of ExSetLicenseTamperState
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpGetLicenseTamperState
 *     ExpSetKernelDataProtection
 *     ExpSetLicenseTamperState
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PsGetCurrentServerSiloGlobals
 */

__int64 (__fastcall *__fastcall ExSetLicenseTamperState(int a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax
  _QWORD *v3; // rbp
  struct _KTHREAD *CurrentThread; // rax
  bool v5; // r14
  __int64 v6; // rcx
  _OWORD v7[3]; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+70h] [rbp+8h] BYREF

  v8 = 0;
  result = (__int64 (__fastcall *)(_QWORD))PsGetCurrentServerSiloGlobals();
  v3 = (_QWORD *)*((_QWORD *)result + 113);
  if ( a1 && a1 != 3 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(v3 + 5855, 0);
    ExpGetLicenseTamperState((__int64)v3, &v8);
    v5 = v8 == 0;
    ExpSetLicenseTamperState((__int64)v3, a1);
    memset(v7, 0, sizeof(v7));
    ExpSetKernelDataProtection(v3, (__int64)v7, 32, 0);
    if ( (_InterlockedExchangeAdd64(v3 + 5855, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v3 + 5855);
    }
    KeAbPostRelease((ULONG_PTR)(v3 + 5855));
    result = (__int64 (__fastcall *)(_QWORD))KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v5 )
    {
      v6 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 113);
      result = qword_140D53508;
      if ( qword_140D53508 )
      {
        return (__int64 (__fastcall *)(_QWORD))qword_140D53508(v6);
      }
    }
  }
  return result;
}
