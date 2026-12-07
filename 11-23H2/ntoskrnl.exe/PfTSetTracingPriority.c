/*
 * XREFs of PfTSetTracingPriority
 * Callers:
 *     PfpLogEventRequest
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     MmSetAccessLogging
 */

void __fastcall PfTSetTracingPriority(int a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&qword_140C65210, 0);
  MmSetAccessLogging(dword_140C6520C == 0, a1);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65210, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65210);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C65210);
  KeLeaveCriticalRegion();
}
