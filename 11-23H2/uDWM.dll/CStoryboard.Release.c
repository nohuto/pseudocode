/*
 * XREFs of ?Release@CStoryboard@@QEAAKXZ
 * Callers:
 *     ??1CAnimationScheduler@@QEAA@XZ
 *     ?_Cleanup@CStoryboard@@IEAAXXZ
 *     ?_ScheduleBlockedStoryboards@CAnimationScheduler@@AEAAXH@Z
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?_SlideWindowHorizontally@CSlide@@IEAAJPEAVCWindowData@@AEBUtagRECT@@_NPEBU3@PEAPEAVCAnimationComponent@@@Z
 *     ?Create@CStoryboardFactory@@SAJHPEAVCStoryboard@@PEAPEAV2@@Z
 *     ?Destroy@CAppArrangementDelayed@@EEAAXXZ
 *     ?Destroy@CSlideOut@@UEAAXXZ
 *     ?Destroy@CStoryboard@@UEAAXXZ
 *     ?Destroy@CVirtualDesktopSwitch@@EEAAXXZ
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 *     ?OnBeginTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEBU_GUID@@PEAVCStoryboard@@PEAU2@@Z
 *     ?OnEndTransitionRequest@CStoryboard@@UEAAJXZ
 *     ?SetParentStoryboard@CStoryboard@@QEAAXPEAV1@@Z
 * Callees:
 *     ?_Cleanup@CStoryboard@@IEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CStoryboard::Release(CStoryboard *this)
{
  if ( *((_DWORD *)this + 2) == 1 )
  {
    CStoryboard::_Cleanup(this);
  }
  return CBaseObject::Release(this);
}
