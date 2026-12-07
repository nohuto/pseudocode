/*
 * XREFs of PopSystemIdleWorker
 * Callers:
 *     PopPolicyWorkerThread
 * Callees:
 *     Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage
 *     KeSetEvent
 *     PopAcquireRwLockExclusive
 *     PopExecuteSystemIdleAction
 *     PopIsSystemIdle
 *     PopPulseSystemIdleEvent
 *     PopReleaseRwLock
 *     PopScanIdleList
 *     PopUpdateLastUserInputTime
 */

__int64 PopSystemIdleWorker()
{
  bool v0; // si
  __int64 v2; // rcx
  int v3; // ebx
  unsigned __int8 IsSystemIdle; // di
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  if ( !PopPlatformAoAc )
  {
    Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage();
  }
  v0 = PopIdleLoopExecuted.Header.SignalState == 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemIdleLock);
  while ( _BitScanForward((unsigned int *)&v2, PopPendingSystemIdleResetMask) )
  {
    _InterlockedAnd(&PopPendingSystemIdleResetMask, ~(1 << v2));
    if ( (_DWORD)v2 == 2 )
    {
      PopPulseSystemIdleEvent(2u);
    }
  }
  PopUpdateLastUserInputTime(v2);
  v3 = dword_140C09804;
  IsSystemIdle = PopIsSystemIdle((int *)&unk_140C09818, dword_140C09804, &v6, (__int64)&unk_140C09918);
  dword_140C098F8 = PopSystemIdleContext;
  PopReleaseRwLock(&PopSystemIdleLock);
  if ( PsWin32CalloutsEstablished )
  {
    PopScanIdleList(v3, v6 / (unsigned int)PopIdleScanInterval);
  }
  PopExecuteSystemIdleAction(dword_140C098F8, IsSystemIdle, (__int64)&unk_140C09900);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemIdleLock);
  dword_140C098F8 = 0;
  PopReleaseRwLock(&PopSystemIdleLock);
  if ( v0 )
  {
    KeSetEvent(&PopIdleLoopExecuted, 0, 0);
  }
  return 0LL;
}
