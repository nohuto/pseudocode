/*
 * XREFs of ?HampUserAcquireLockExclusive@@YAXPEAU_HAM_USER@@@Z
 * Callers:
 *     ?HampUserLogoff@@YAJPEAU_HAM_USER@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampUserTryRefreshContextToken@@YAJPEAU_HAM_USER@@PEA_K@Z
 * Callees:
 *     CempLockTrackerMarkAcquired
 */

void __fastcall HampUserAcquireLockExclusive(_RTL_SRWLOCK *a1, __int64 a2)
{
  CempLockTrackerMarkAcquired(HampLockTrackerId, a2, 7u, 0);
  RtlAcquireSRWLockExclusive(a1 + 21);
  LODWORD(a1[22].Ptr) = GetCurrentThreadId();
}
