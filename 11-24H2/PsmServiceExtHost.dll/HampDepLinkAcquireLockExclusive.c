/*
 * XREFs of ?HampDepLinkAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_LINK@@@Z
 * Callers:
 *     ?HampDepGroupTryMerge@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     CempLockAcquireExclusive
 *     CempLockTrackerMarkAcquired
 */

void __fastcall HampDepLinkAcquireLockExclusive(struct _HAM_DEPENDENCY_LINK *a1, __int64 a2)
{
  CempLockTrackerMarkAcquired(HampLockTrackerId, a2, 2u, 0);
  CempLockAcquireExclusive((__int64)a1 + 48);
}
