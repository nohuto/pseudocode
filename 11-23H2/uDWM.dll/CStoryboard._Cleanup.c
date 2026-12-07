/*
 * XREFs of ?_Cleanup@CStoryboard@@IEAAXXZ
 * Callers:
 *     ?Destroy@CAppArrangementDelayed@@EEAAXXZ
 *     ?Destroy@CSlideOut@@UEAAXXZ
 *     ?Destroy@CStoryboard@@UEAAXXZ
 *     ?Destroy@CVirtualDesktopSwitch@@EEAAXXZ
 *     ?OnAnimationComplete@CStoryboard@@UEAAJI@Z
 *     ?Release@CStoryboard@@QEAAKXZ
 *     ?ScheduleStopAnimation@CStoryboard@@QEAAJXZ
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_LogStoryboardEvent@CStoryboard@@IEAAXXZ
 *     ?DiscardStoredSnapshot@CTransitionVisualController@@QEAAJPEAUHWND__@@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetActiveStoryboardCount@CAnimationScheduler@@QEAAHXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CStoryboard@@QEAAKXZ
 *     ?RemoveAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 *     ?SetupZOrder@CTransitionVisualController@@QEAAJXZ
 *     ?ShouldSnapshot@CAnimationScheduler@@QEAA_NW4DWMTRANSITION_TARGET@@PEBVCStoryboard@@@Z
 *     ?StopTrackingStoryboard@CWindowPropertyTracker@@QEAAXPEBVCStoryboard@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CStoryboard::_Cleanup(CStoryboard *this)
{
  int v2; // eax
  char v3; // bp
  __int64 v4; // rdx
  CStoryboard *v5; // rcx
  __int64 i; // rdi
  int v7; // edx
  struct CWindowData *WindowDataByHwnd; // rax
  CBaseObject *v9; // rcx
  __int64 v10; // r10
  int *v11; // rcx
  _RTL_CRITICAL_SECTION *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v2 = *((_DWORD *)this + 6);
  if ( v2 != 4 )
  {
    if ( (unsigned int)(v2 - 2) > 1 )
    {
      v3 = 1;
      CTransitionVisualController::RemoveTargetsForStoryboard(
        *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
        this,
        1,
        0);
    }
    else
    {
      v3 = 0;
    }
    *((_DWORD *)this + 6) = 4;
    CWindowPropertyTracker::StopTrackingStoryboard(
      (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
      this);
    CStoryboard::_LogStoryboardEvent(this, v4);
    *((_DWORD *)this + 7) = -1;
    v5 = (CStoryboard *)*((_QWORD *)this + 11);
    if ( v5 )
    {
      CStoryboard::Release(v5);
      *((_QWORD *)this + 11) = 0LL;
    }
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 30); i = (unsigned int)(i + 1) )
    {
      v7 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * i) + 24LL);
      if ( (v7 & 0x20000000) != 0
        && !CAnimationScheduler::ShouldSnapshot(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23), v7, this) )
      {
        CTransitionVisualController::DiscardStoredSnapshot(
          *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
          *(HWND *)(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * i) + 16LL));
      }
      WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                           *(HWND *)(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * i) + 16LL));
      if ( WindowDataByHwnd )
      {
        v11 = (int *)((char *)WindowDataByHwnd + 680);
        if ( (v3 || (*v11 & 0xFFF) == 0xFFF) && (*v11 & 0x40000000) == 0 )
        {
          *v11 = *v11 & 0x2000000 | 0xFFF;
        }
      }
      CTransitionVisualController::RemoveAnimationComponent(
        *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
        *(struct CVisual ***)(*((_QWORD *)this + 12) + 8 * i));
      v9 = *(CBaseObject **)(*((_QWORD *)this + 12) + 8 * i);
      if ( v9 )
      {
        CBaseObject::Release(v9);
        *(_QWORD *)(*((_QWORD *)this + 12) + 8 * i) = 0LL;
      }
    }
    if ( (int)CAnimationScheduler::GetActiveStoryboardCount(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance
                                                            + 23)) > 0 )
    {
      CTransitionVisualController::SetupZOrder(*(CTransitionVisualController **)(v10 + 192));
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v12);
}
