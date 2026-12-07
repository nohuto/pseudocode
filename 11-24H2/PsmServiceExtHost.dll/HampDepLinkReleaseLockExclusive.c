/*
 * XREFs of ?HampDepLinkReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_LINK@@@Z
 * Callers:
 *     ?HampDepGroupTryMerge@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     CempLockTrackerMarkReleased
 */

void __fastcall HampDepLinkReleaseLockExclusive(struct _HAM_DEPENDENCY_LINK *a1, __int64 a2)
{
  CempLockTrackerMarkReleased(HampLockTrackerId, a2, 2u);
  *((_DWORD *)a1 + 14) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1 + 6);
}
