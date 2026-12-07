/*
 * XREFs of ?RmAcquireEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmHamHostStateWorkerWaitForQuiesce@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K1_KW4_HAM_HOST_WAIT_TYPE@@@Z
 * Callees:
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     CempLockTrackerMarkAcquired
 */

void __fastcall RmAcquireEnforcementLocks(_RTL_SRWLOCK *a1)
{
  __int64 v2; // rdx

  RmpAcquireGlobalLock();
  CempLockTrackerMarkAcquired(HampLockTrackerId, v2, 1u, 0);
  RtlAcquireSRWLockExclusive(a1 + 8);
  LODWORD(a1[9].Ptr) = GetCurrentThreadId();
}
