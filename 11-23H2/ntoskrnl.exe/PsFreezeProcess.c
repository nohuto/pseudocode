/*
 * XREFs of PsFreezeProcess
 * Callers:
 *     DbgkpSuspendProcess
 *     MiForceCrashForInvalidAccess
 *     NtChangeProcessState
 *     PspChangeProcessExecutionState
 * Callees:
 *     EtwTiLogSuspendResumeProcess
 *     EtwTraceFreezeThawProcess
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeForceResumeProcess
 *     KeFreezeProcess
 *     KeLeaveCriticalRegionThread
 *     KiQueryUnbiasedInterruptTime
 *     PsGetProcessSessionIdEx
 *     PsInvokeWin32Callout
 *     PsSetProcessTelemetryAppState
 */

char __fastcall PsFreezeProcess(__int64 BugCheckParameter1, char a2)
{
  int v4; // eax
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v6; // rcx
  unsigned int ProcessSessionId; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(BugCheckParameter1 + 1124) & 8) != 0 )
  {
    return 0;
  }
  v4 = KeFreezeProcess(BugCheckParameter1, a2);
  if ( (*(_DWORD *)(BugCheckParameter1 + 1124) & 8) != 0 )
  {
    KeForceResumeProcess(BugCheckParameter1);
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  if ( !v4 && (*(_DWORD *)(BugCheckParameter1 + 2172) & 0x80000) != 0 )
  {
    EtwTiLogSuspendResumeProcess(0, (__int64)CurrentThread, BugCheckParameter1, 2);
  }
  if ( a2 )
  {
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(BugCheckParameter1 + 1080), 0);
    LOBYTE(v6) = 1;
    *(_QWORD *)(BugCheckParameter1 + 2224) = KiQueryUnbiasedInterruptTime(v6);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter1 + 1080), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter1 + 1080));
    }
    KeAbPostRelease(BugCheckParameter1 + 1080);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    if ( *(_QWORD *)(BugCheckParameter1 + 1288) )
    {
      ProcessSessionId = PsGetProcessSessionIdEx(BugCheckParameter1);
      PsInvokeWin32Callout(22, BugCheckParameter1, 1, &ProcessSessionId);
    }
    if ( (BYTE8(PerfGlobalGroupMask) & 2) != 0 )
    {
      EtwTraceFreezeThawProcess(BugCheckParameter1, 1);
    }
    PsSetProcessTelemetryAppState((unsigned __int64 *)BugCheckParameter1, 1);
  }
  return 1;
}
