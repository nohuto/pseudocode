/*
 * XREFs of PspSetProcessDefaultHardErrorMode
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeSetAutoAlignmentProcess
 */

_QWORD *__fastcall PspSetProcessDefaultHardErrorMode(__int64 a1, struct _KTHREAD *a2, unsigned int a3)
{
  _EX_RUNDOWN_REF *v3; // rdi
  unsigned int v8; // esi

  v3 = (_EX_RUNDOWN_REF *)(a1 + 1080);
  --a2->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 1080), 0);
  if ( *(_DWORD *)(a1 + 1528) != a3 )
  {
    *(_DWORD *)(a1 + 1528) = a3;
    v8 = (a3 >> 2) & 1;
    if ( *(_QWORD *)(a1 + 1408) )
    {
      v8 = 1;
    }
    KeSetAutoAlignmentProcess(a1, v8);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  return KeLeaveCriticalRegionThread((__int64)a2);
}
