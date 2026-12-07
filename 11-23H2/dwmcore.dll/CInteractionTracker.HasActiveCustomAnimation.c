/*
 * XREFs of ?HasActiveCustomAnimation@CInteractionTracker@@AEAA_NXZ
 * Callers:
 *     ?BoundTrackersHaveActiveCustomAnimations@CInteractionTrackerBindingManager@@QEAA_NPEAVCInteractionTracker@@@Z
 *     ?CheckForIdle@CInteractionTracker@@AEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall CInteractionTracker::HasActiveCustomAnimation(CInteractionTracker *this)
{
  char result; // al
  int v2; // edx
  char *i; // rcx

  result = 0;
  v2 = 0;
  for ( i = (char *)this + 352; !*(_QWORD *)i || !*(_QWORD *)(*(_QWORD *)i + 16LL); i += 8 )
  {
    if ( (unsigned int)++v2 >= 2 )
    {
      return result;
    }
  }
  return 1;
}
