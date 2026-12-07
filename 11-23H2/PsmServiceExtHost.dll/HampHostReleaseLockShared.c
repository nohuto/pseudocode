/*
 * XREFs of ?HampHostReleaseLockShared@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpActivityHostPopulateMetrics@@YAXPEAU_RM_POLICY_WORK_BUFFER@@GW4Enum@Priority@ExecutionModel@@@Z
 * Callees:
 *     CempLockTrackerMarkReleased
 */

void __fastcall HampHostReleaseLockShared(_RTL_SRWLOCK *a1, __int64 a2)
{
  CempLockTrackerMarkReleased(HampLockTrackerId, a2, 1u);
  RtlReleaseSRWLockShared(a1);
}
