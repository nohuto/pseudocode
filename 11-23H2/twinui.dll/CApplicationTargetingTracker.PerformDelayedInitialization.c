/*
 * XREFs of ?PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ
 */

__int64 __fastcall CApplicationTargetingTracker::PerformDelayedInitialization(CApplicationTargetingTracker *this)
{
  CApplicationTargetingTracker::_HandleCrashRecovery((CApplicationTargetingTracker *)((char *)this - 40));
  return 0LL;
}
