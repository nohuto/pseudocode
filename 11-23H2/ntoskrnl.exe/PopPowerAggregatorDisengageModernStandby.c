/*
 * XREFs of PopPowerAggregatorDisengageModernStandby
 * Callers:
 *     PopPowerAggregatorModernStandbyEnterStateHandler
 *     PopPowerAggregatorModernStandbyExitStateHandler
 * Callees:
 *     _guard_dispatch_icall
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopDirectedDripsNotify
 *     PopGetMonitorReasonFromPowerEventId
 *     PopNetClearConnectivityConstraint
 *     PopPowerAggregatorEnterScreenOff
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSleepstudySnapModernStandbySessionData
 *     PopSleepstudyStartNextSession
 */

struct _KTHREAD *__fastcall PopPowerAggregatorDisengageModernStandby(__int64 a1)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 76);
  if ( *(_QWORD *)(a1 + 32) == *(_QWORD *)(a1 + 64) )
  {
    if ( *(_BYTE *)(a1 + 83) != 1 || (v3 = *(_DWORD *)(a1 + 80), (v3 & 0xFFFFFF) == 0) )
    {
      v3 = 50;
    }
  }
  else
  {
    v3 = PopGetMonitorReasonFromPowerEventId(*(_DWORD *)(a1 + 24)) & 0xFFFFFF;
  }
  PopPowerAggregatorEnterScreenOff(a1);
  PopReleaseRwLock(&PopPowerAggregatorLock);
  PopSleepstudySnapModernStandbySessionData();
  v4 = *(_DWORD *)(a1 + 16);
  if ( (v4 & 0xFFFFFFFC) != 0 || v4 == 1 )
  {
    PopSleepstudyStartNextSession(1, v3);
  }
  v6 = 0LL;
  PopDirectedDripsNotify(7, (char *)&v6);
  PopAcquirePolicyLock();
  PopNetClearConnectivityConstraint(1);
  PopNetClearConnectivityConstraint(7);
  PopAggressiveStandbyAppliedActions = 0;
  PopReleasePolicyLock();
  ((void (__fastcall *)(_QWORD))qword_140C6B068)(v2);
  return PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
}
