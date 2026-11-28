/*
 * XREFs of ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1800578F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellTargetingTracker::UnregisterForTargetingChanges(ShellTargetingTracker *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister((ShellTargetingTracker *)((char *)this + 96), a2);
}
