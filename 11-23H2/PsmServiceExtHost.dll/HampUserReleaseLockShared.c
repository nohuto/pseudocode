/*
 * XREFs of ?HampUserReleaseLockShared@@YAXPEAU_HAM_USER@@@Z
 * Callers:
 *     ?HampUserTryGetContextToken@@YAJPEAU_HAM_USER@@PEA_K@Z
 * Callees:
 *     CempLockTrackerMarkReleased
 */

void __fastcall HampUserReleaseLockShared(_RTL_SRWLOCK *a1, __int64 a2)
{
  CempLockTrackerMarkReleased(HampLockTrackerId, a2, 7u);
  RtlReleaseSRWLockShared(a1 + 21);
}
