/*
 * XREFs of PopPowerAggregatorEnterScreenOff
 * Callers:
 *     PopPowerAggregatorDisengageModernStandby
 *     PopPowerAggregatorScreenOffActiveToScreenOffStateHandler
 *     PopPowerAggregatorScreenOffEnterStateHandler
 *     PopPowerAggregatorScreenOffExitStateHandler
 * Callees:
 *     PdcPoPerfOverride
 *     PopAcquireRwLockExclusive
 *     PopGetMonitorReasonFromPowerEventId
 *     PopPdcDisengagePhases
 *     PopPdcEngagePhases
 *     PopPowerAggregatorSetCurrentState
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopReleaseRwLock
 *     PopSleepstudyStartNextSession
 */

struct _KTHREAD *__fastcall PopPowerAggregatorEnterScreenOff(__int64 a1)
{
  int v1; // edi
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  _BOOL8 v4; // rdi
  __int64 MonitorReasonFromPowerEventId; // rax
  __int128 v7; // [rsp+20h] [rbp-19h] BYREF
  __int128 v8; // [rsp+30h] [rbp-9h]
  __int128 v9; // [rsp+50h] [rbp+17h]
  __int128 v10; // [rsp+60h] [rbp+27h]
  __int128 v11; // [rsp+70h] [rbp+37h]

  v1 = *(_DWORD *)(a1 + 56);
  v2 = *(_OWORD *)(a1 + 16);
  v9 = *(_OWORD *)(a1 + 72);
  v3 = *(_OWORD *)(a1 + 32);
  v10 = v2;
  v11 = v3;
  v7 = 0LL;
  LODWORD(v7) = 4;
  v8 = 0LL;
  if ( v1 == 4 )
  {
    LOBYTE(v8) = v9;
    DWORD1(v8) = DWORD1(v9);
  }
  PopPowerAggregatorSetCurrentState(a1, (__int64)&v7);
  PopReleaseRwLock(&PopPowerAggregatorLock);
  if ( (v10 & 0xFFFFFFFC) != 0 || (_DWORD)v10 == 1 )
  {
    if ( v1 == 4 )
    {
      MonitorReasonFromPowerEventId = PopGetMonitorReasonFromPowerEventId(SDWORD2(v10));
      PopSleepstudyStartNextSession(1, MonitorReasonFromPowerEventId & 0xFFFFFF);
    }
    v4 = BYTE8(v11) != 0;
    if ( BYTE8(v11) && (_DWORD)v10 == 4 && HIDWORD(v11) == 1 )
    {
      if ( !PopPowerAggregatorIdleDisabledPowerRequestTaken )
      {
        PopPowerAggregatorIdleDisabledPowerRequestTaken = 1;
        PopPowerRequestReferenceAcquire(PopPowerAggregatorIdleDisabledPowerRequest, 1u);
      }
    }
    else if ( PopPowerAggregatorIdleDisabledPowerRequestTaken )
    {
      PopPowerAggregatorIdleDisabledPowerRequestTaken = 0;
      PopPowerRequestReferenceRelease(PopPowerAggregatorIdleDisabledPowerRequest, 1u);
    }
    PopPdcEngagePhases(v4);
  }
  else
  {
    PdcPoPerfOverride();
    PopPdcDisengagePhases();
    if ( PopPowerAggregatorIdleDisabledPowerRequestTaken )
    {
      PopPowerAggregatorIdleDisabledPowerRequestTaken = 0;
      PopPowerRequestReferenceRelease(PopPowerAggregatorIdleDisabledPowerRequest, 1u);
    }
  }
  return PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
}
