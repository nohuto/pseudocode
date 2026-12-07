/*
 * XREFs of ?RecordWindowRect@CAnimationComponent@@QEAAXXZ
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetOutsideMarginsWithDropShadow@CTopLevelWindow@@QEBA?AU_MARGINS@@XZ
 */

void __fastcall CAnimationComponent::RecordWindowRect(CAnimationComponent *this)
{
  struct CWindowData *WindowDataByHwnd; // rax
  CTopLevelWindow *v3; // rcx
  struct _MARGINS v4; // [rsp+20h] [rbp-18h] BYREF

  WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                       *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                       *((HWND *)this + 2));
  if ( WindowDataByHwnd )
  {
    *(_OWORD *)((char *)this + 88) = *((_OWORD *)WindowDataByHwnd + 3);
    v3 = (CTopLevelWindow *)*((_QWORD *)WindowDataByHwnd + 55);
    if ( v3 )
    {
      *(struct _MARGINS *)((char *)this + 120) = *CTopLevelWindow::GetOutsideMarginsWithDropShadow(v3, &v4);
    }
  }
}
