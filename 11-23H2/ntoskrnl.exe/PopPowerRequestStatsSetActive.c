/*
 * XREFs of PopPowerRequestStatsSetActive
 * Callers:
 *     PopPowerRequestCallbackWorker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     SleepstudyHelperBlockerActiveDereference
 *     SleepstudyHelperBlockerActiveReference
 */

void __fastcall PopPowerRequestStatsSetActive(__int64 a1, int a2, char a3)
{
  KSPIN_LOCK *v5; // rcx

  if ( *(_QWORD *)(a1 + 160) && ((a2 - 1) & 0xFFFFFFFD) == 0 )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerRequestStatsLock);
    v5 = *(KSPIN_LOCK **)(*(_QWORD *)(a1 + 160) + 16LL);
    if ( a3 )
    {
      SleepstudyHelperBlockerActiveReference(v5);
    }
    else
    {
      SleepstudyHelperBlockerActiveDereference(v5);
    }
    PopReleaseRwLock(&PopPowerRequestStatsLock);
  }
}
