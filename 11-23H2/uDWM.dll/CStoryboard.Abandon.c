/*
 * XREFs of ?Abandon@CStoryboard@@QEAAXXZ
 * Callers:
 *     ?_EnumerateWindows@CStoryboard@@IEAAJW4EnumWindowFlags@1@@Z
 *     ?_ScheduleBlockedStoryboards@CAnimationScheduler@@AEAAXH@Z
 *     ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?_ShouldContinueStoryboardSetup@CAnimationScheduler@@AEAA_NPEAVCStoryboard@@@Z
 *     ?AbandonTransition@CAnimationScheduler@@QEAAJH@Z
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 *     ?OnAnimationStart@CAppArrangementDelayed@@EEAAJXZ
 *     ?OnBeginTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEBU_GUID@@PEAVCStoryboard@@PEAU2@@Z
 *     ?OnEndTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEAVCStoryboard@@@Z
 *     ?OnStoryboardTimeout@CStoryboard@@QEAAJXZ
 *     ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 *     _lambda_95d8fb2efa1b08d320c8654ffeeb34da_::operator()
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_NotifyStoryboardState@CStoryboard@@IEAAXW4DWMTRANSITION_STORYBOARD_STATE@@@Z
 *     ?OnSetAnimationClockTime@CAnimationClockCoordinator@@QEAAJU_GUID@@W4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 *     ?ScheduleStopAnimation@CStoryboard@@QEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CStoryboard::Abandon(struct _GUID *this)
{
  struct _GUID v2; // xmm0
  __int64 v3; // rax
  _RTL_CRITICAL_SECTION *v4; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v5; // [rsp+30h] [rbp-28h] BYREF

  v4 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( *(_DWORD *)this[1].Data4 != 4 )
  {
    CStoryboard::_NotifyStoryboardState((__int64)this, 2);
    CStoryboard::ScheduleStopAnimation((CStoryboard *)this);
    v2 = this[3];
    v5 = v2;
    v3 = *(_QWORD *)&v2.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v2.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    {
      v3 = *(_QWORD *)v5.Data4 - *(_QWORD *)GUID_NULL.Data4;
    }
    if ( v3 )
    {
      v5 = v2;
      CAnimationClockCoordinator::OnSetAnimationClockTime(
        *((CAnimationClockCoordinator **)CDesktopManager::s_pDesktopManagerInstance + 21),
        &v5,
        1,
        0LL);
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v4);
}
