/*
 * XREFs of ?UnregisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJK@Z @ 0x1801623D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTargetingTracker::UnregisterForTargetingChanges(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 4, a2);
}
