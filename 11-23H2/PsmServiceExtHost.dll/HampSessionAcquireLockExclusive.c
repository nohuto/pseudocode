/*
 * XREFs of ?HampSessionAcquireLockExclusive@@YAXPEAU_HAM_SESSION@@@Z
 * Callers:
 *     ?HampManagerOnDplKeyStateChanged@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_EDP_DPL_WNF_KEYS_STATE_DATA@@@Z
 *     ?HampSessionLogoff@@YAJPEAU_HAM_SESSION@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 * Callees:
 *     CempLockTrackerMarkAcquired
 */

void __fastcall HampSessionAcquireLockExclusive(_RTL_SRWLOCK *a1, __int64 a2)
{
  CempLockTrackerMarkAcquired(HampLockTrackerId, a2, 8u, 0);
  RtlAcquireSRWLockExclusive(a1 + 12);
  LODWORD(a1[13].Ptr) = GetCurrentThreadId();
}
