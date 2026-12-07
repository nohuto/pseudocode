/*
 * XREFs of PsThawMultiProcess
 * Callers:
 *     DbgkpResumeProcess
 *     DbgkpSendApiMessage
 *     DbgkpSendApiMessageLpc
 *     DbgkpSendErrorMessage
 *     NtChangeProcessState
 *     PspChangeProcessExecutionState
 *     PspDeleteProcessStateChange
 * Callees:
 *     EtwTiLogSuspendResumeProcess
 *     EtwTraceFreezeThawProcess
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeThawMultiProcess
 *     KiQueryUnbiasedInterruptTime
 *     MmGetSessionIdEx
 *     PsInvokeWin32Callout
 *     PspWow64GetSharedInformation
 *     PsSetProcessTelemetryAppState
 *     PsWow64GetProcessNtdllType
 *     VslUpdateFreezeTimeBias
 */

void __fastcall PsThawMultiProcess(__int64 BugCheckParameter1, char a2, unsigned int a3)
{
  struct _KTHREAD *CurrentThread; // r15
  __int64 v7; // r14
  __int64 v8; // rcx
  int ProcessNtdllType; // eax
  _QWORD **SharedInformation; // rax
  int v11; // ebx
  unsigned int SessionId; // [rsp+88h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  if ( a2 )
  {
    if ( *(_QWORD *)(BugCheckParameter1 + 1288) && (*(_DWORD *)(BugCheckParameter1 + 1124) & 8) == 0 )
    {
      SessionId = MmGetSessionIdEx(BugCheckParameter1);
      PsInvokeWin32Callout(23, BugCheckParameter1, 1, &SessionId, CurrentThread);
    }
    v7 = 0LL;
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(BugCheckParameter1 + 1080), 0);
    if ( *(_QWORD *)(BugCheckParameter1 + 2224) )
    {
      LOBYTE(v8) = 1;
      v7 = KiQueryUnbiasedInterruptTime(v8) - *(_QWORD *)(BugCheckParameter1 + 2224);
      *(_QWORD *)(BugCheckParameter1 + 2224) = 0LL;
      *(_QWORD *)(BugCheckParameter1 + 2320) += v7;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter1 + 1080), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter1 + 1080));
    }
    KeAbPostRelease(BugCheckParameter1 + 1080);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    if ( (*(_BYTE *)(BugCheckParameter1 + 992) & 1) != 0 )
    {
      VslUpdateFreezeTimeBias(BugCheckParameter1, v7);
    }
    else
    {
      *(_QWORD *)qword_140D1F380 += v7;
      ProcessNtdllType = PsWow64GetProcessNtdllType(BugCheckParameter1);
      if ( ProcessNtdllType )
      {
        SharedInformation = (_QWORD **)PspWow64GetSharedInformation(ProcessNtdllType);
        *SharedInformation[8] += v7;
      }
    }
  }
  v11 = KeThawMultiProcess(BugCheckParameter1, a2, a3);
  if ( v11 == a3 && (*(_DWORD *)(BugCheckParameter1 + 2172) & 0x80000) != 0 )
  {
    EtwTiLogSuspendResumeProcess(0, (__int64)CurrentThread, BugCheckParameter1, 3);
  }
  if ( a2 )
  {
    PsSetProcessTelemetryAppState((unsigned __int64 *)BugCheckParameter1, 2);
    if ( (BYTE8(PerfGlobalGroupMask) & 2) != 0 )
    {
      if ( v11 )
      {
        EtwTraceFreezeThawProcess(BugCheckParameter1, 0);
      }
    }
  }
}
