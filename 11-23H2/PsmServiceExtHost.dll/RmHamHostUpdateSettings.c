/*
 * XREFs of ?RmHamHostUpdateSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActUpdateProperties@@YAJPEAU_HAM_ACTIVITY@@PEAU_HAM_ACTIVITY_DYNAMIC_PROPERTIES@@@Z
 * Callees:
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostResourceSetsChanged@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     CempLockTrackerMarkAcquired
 *     CempLockTrackerMarkReleased
 */

void __fastcall RmHamHostUpdateSettings(_RTL_SRWLOCK *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx

  RmpAcquireGlobalLock();
  RmpActivityHostResourceSetsChanged((struct _RM_ACTIVITY_HOST *)((unsigned __int64)&a1[-8] & -(__int64)(a1 != 0LL)));
  CempLockTrackerMarkAcquired(HampLockTrackerId, v2, 1u, 0);
  RtlAcquireSRWLockExclusive(a1);
  LODWORD(a1[1].Ptr) = GetCurrentThreadId();
  HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)a1, 0);
  CempLockTrackerMarkReleased(HampLockTrackerId, v3, 1u);
  LODWORD(a1[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1);
  RmpReleaseGlobalLock();
}
