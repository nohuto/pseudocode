/*
 * XREFs of ?_CleanupTransition@CAnimationScheduler@@AEAAXXZ
 * Callers:
 *     ?_ScheduleStartAnimations@CAnimationScheduler@@AEAAJXZ
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?OnAnimationComplete@CAnimationScheduler@@UEAAJI@Z
 *     wil::details::lambda_call__lambda_836492bf0d708d37d167f858654aafdb___::_lambda_call__lambda_836492bf0d708d37d167f858654aafdb___
 * Callees:
 *     ?_RecycleAbandonedStoryboards@CAnimationScheduler@@AEAAXXZ
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?StopTrackingAllWindows@CWindowPropertyTracker@@QEAAXXZ
 */

void __fastcall CAnimationScheduler::_CleanupTransition(CAnimationScheduler *this, __int64 a2)
{
  CAnimationScheduler::_RecycleAbandonedStoryboards(this, a2);
  if ( !*((_DWORD *)this + 10) )
  {
    CTransitionVisualController::CleanupTransition(*((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance
                                                   + 24));
    CWindowPropertyTracker::StopTrackingAllWindows((CAnimationScheduler *)((char *)this + 48));
  }
}
