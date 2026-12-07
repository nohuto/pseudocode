/*
 * XREFs of PsGetProcessDeepFreezeStats
 * Callers:
 *     NtQueryInformationProcess
 *     PfpPrivSourceEnum
 *     PsSetProcessTelemetryAppState
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

unsigned __int64 __fastcall PsGetProcessDeepFreezeStats(unsigned __int64 *a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  signed __int64 *v3; // rsi
  __int64 v6; // rcx
  unsigned __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  v3 = (signed __int64 *)(a1 + 135);
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(a1 + 135, 0);
  a2[2] = a1[290];
  a2[3] = a1[278];
  *a2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  v6 = a2[3];
  result = *a2 - SharedUserData.InterruptTimeBias;
  a2[1] = result;
  if ( v6 )
  {
    result -= v6;
    a2[2] += result;
  }
  return result;
}
