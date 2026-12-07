/*
 * XREFs of ?TransitionToInContact@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?UpdateActiveManipulations@InteractionSourceManager@@AEAAXXZ
 * Callees:
 *     ?BoostCompositorClock@CInteractionTracker@@AEAAX_N@Z
 *     ?DestroyDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?EnsureInteractionAnimations@CInteractionTracker@@AEAAJXZ
 *     ?SetState@CInteractionTracker@@AEAAXW4ScrollState@@W4TrackerUpdateType@1@@Z
 *     ?StopCustomAnimations@CInteractionTracker@@AEAAX_N@Z
 */

void __fastcall CInteractionTracker::TransitionToInContact(CInteractionTracker *this)
{
  int v1; // edx

  v1 = *((_DWORD *)this + 44);
  if ( !v1 || (unsigned int)(v1 - 2) <= 1 )
  {
    CInteractionTracker::BoostCompositorClock(this, 1);
    CInteractionTracker::StopCustomAnimations(this, 0);
    CInteractionTracker::DestroyDefaultAnimations(this, 0);
    CInteractionTracker::EnsureInteractionAnimations((struct CComposition **)this);
    CInteractionTracker::SetState((__int64)this, 1, 0);
  }
}
