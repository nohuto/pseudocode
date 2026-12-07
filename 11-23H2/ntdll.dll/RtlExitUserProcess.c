/*
 * XREFs of RtlExitUserProcess
 * Callers:
 *     RtlExitUserThread
 * Callees:
 *     EtwpShutdownPrivateLoggers
 *     LdrpAcquireLoaderLock
 *     LdrpDrainWorkQueue
 *     LdrpReleaseLoaderLock
 *     LdrShutdownProcess
 *     NtTerminateThread
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlLockHeap
 *     RtlReportSilentProcessExit
 *     RtlUnlockHeap
 *     RtlUnlockProcessHeapOnProcessTerminate
 *     ZwTerminateProcess
 */

void RtlExitUserProcess(NTSTATUS ExitStatus)
{
  void *UniqueThread; // rdx
  __int64 v3; // rcx

  EtwpShutdownPrivateLoggers();
  LdrpDrainWorkQueue((NtCurrentTeb()->SameTebFlags >> 12) & 1);
  LdrpAcquireLoaderLock();
  RtlEnterCriticalSection(&FastPebLock);
  RtlLockHeap(NtCurrentPeb()->ProcessHeap);
  if ( ZwTerminateProcess(0LL, ExitStatus) < 0 )
  {
    RtlUnlockHeap(NtCurrentPeb()->ProcessHeap);
    RtlLeaveCriticalSection(&FastPebLock);
    LdrpReleaseLoaderLock(v3, 18, 0);
    NtTerminateThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ExitStatus);
  }
  else
  {
    RtlUnlockProcessHeapOnProcessTerminate();
    UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
    FastPebLock.LockSemaphore = 0LL;
    FastPebLock.OwningThread = UniqueThread;
    FastPebLock.LockCount = -2;
    FastPebLock.RecursionCount = 1;
    RtlLeaveCriticalSection(&FastPebLock);
    RtlReportSilentProcessExit((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExitStatus);
    LdrShutdownProcess();
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExitStatus);
  }
}
