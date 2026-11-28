/*
 * XREFs of ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z @ 0x1802466D8
 * Callers:
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18024947C (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSoftLandingExperienceManager::IsVisibleState(int a1)
{
  return !a1 || a1 == 1;
}
