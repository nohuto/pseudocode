/*
 * XREFs of PopPowerAggregatorEngageModernStandby
 * Callers:
 *     PopPowerAggregatorScreenOffEnterStateHandler
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     PopAcquireRwLockExclusive
 *     PopDirectedDripsClearDisengageReason
 *     PopDirectedDripsNotify
 *     PopGetMonitorReasonFromPowerEventId
 *     PopPowerAggregatorEngageAggressiveStandbyActions
 *     PopPowerAggregatorSetCurrentState
 *     PopReleaseRwLock
 *     PopSleepstudyStartNextSession
 */

struct _KTHREAD *__fastcall PopPowerAggregatorEngageModernStandby(__int64 a1)
{
  __int64 MonitorReasonFromPowerEventId; // rax
  __int64 v2; // r9
  unsigned __int8 v3; // di
  unsigned int v4; // esi
  unsigned int v5; // ebx
  struct _KTHREAD *CurrentThread; // rax
  _OWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  MonitorReasonFromPowerEventId = PopGetMonitorReasonFromPowerEventId(*(_DWORD *)(a1 + 60));
  v3 = *(_BYTE *)(v2 + 42);
  v4 = *(_DWORD *)(v2 + 76);
  memset(v8, 0, sizeof(v8));
  v5 = MonitorReasonFromPowerEventId & 0xFFFFFF;
  LODWORD(v8[0]) = 1;
  PopPowerAggregatorSetCurrentState(v2, (__int64)v8);
  PopReleaseRwLock(&PopPowerAggregatorLock);
  PopSleepstudyStartNextSession(2, v5);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PopDripsWatchdogContext, 1u);
  dword_140C39A94 = 0;
  dword_140C39A98 = PopDripsWatchdogDebounceTickInterval;
  byte_140C39AB0 = v3;
  PopDirectedDripsClearDisengageReason(0);
  ExReleaseResourceLite(&PopDripsWatchdogContext);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v9 = v3;
  PopDirectedDripsNotify(6, (char *)&v9);
  PopPowerAggregatorEngageAggressiveStandbyActions();
  ((void (__fastcall *)(_QWORD))qword_140C6B068)(v4);
  return PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
}
