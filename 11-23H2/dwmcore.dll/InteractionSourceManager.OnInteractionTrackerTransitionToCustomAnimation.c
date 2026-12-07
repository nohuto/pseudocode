/*
 * XREFs of ?OnInteractionTrackerTransitionToCustomAnimation@InteractionSourceManager@@QEAAXXZ
 * Callers:
 *     ?SetState@CInteractionTracker@@AEAAXW4ScrollState@@W4TrackerUpdateType@1@@Z
 * Callees:
 *     ?ClearActiveManipulations@InteractionSourceManager@@AEAAXXZ
 *     ?HasActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 */

void __fastcall InteractionSourceManager::OnInteractionTrackerTransitionToCustomAnimation(
        InteractionSourceManager *this)
{
  InteractionSourceManager *v1; // rcx

  if ( InteractionSourceManager::HasActiveManipulation(this) )
  {
    InteractionSourceManager::ClearActiveManipulations(v1);
  }
}
