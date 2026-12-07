/*
 * XREFs of KiPrepareReadyThreadForRescheduling
 * Callers:
 *     KiApplyForegroundBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSetPriorityThread
 * Callees:
 *     KiInsertDeferredReadyList
 *     KiSetPriorityBoost
 */

__int64 __fastcall KiPrepareReadyThreadForRescheduling(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // r10d
  char v6; // cl

  v4 = KiLockQuantumTarget;
  v6 = 15;
  if ( (KiVelocityFlags & 0x8000) == 0 || a2 < 8 )
  {
    if ( a2 <= 0 )
    {
      return KiInsertDeferredReadyList(a3, a1);
    }
    goto LABEL_8;
  }
  if ( a2 > 9 )
  {
LABEL_8:
    if ( a2 >= 15 )
    {
      return KiInsertDeferredReadyList(a3, a1);
    }
    goto LABEL_9;
  }
  if ( SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks < *(_DWORD *)(a1 + 436) )
  {
LABEL_9:
    if ( SharedUserData.TickCount.LowPart - 300 < *(_DWORD *)(a1 + 436) )
    {
      return KiInsertDeferredReadyList(a3, a1);
    }
    goto LABEL_6;
  }
  v6 = 11;
  v4 = KiLockQuantumTarget * KiNormalPriorityBoostingPeriodMultiplier;
LABEL_6:
  KiSetPriorityBoost(0LL, a1, v6, *(_QWORD *)(a1 + 72), v4);
  return KiInsertDeferredReadyList(a3, a1);
}
