/*
 * XREFs of ?_StopAnimations@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 * Callees:
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     CTransitionVisualController::ForEachOwnedWindow__lambda_95d8fb2efa1b08d320c8654ffeeb34da___
 */

void __fastcall CTransitionVisualController::_StopAnimations(CTransitionVisualController *this, HWND *a2, __int64 a3)
{
  struct CWindowData *WindowDataByHwnd; // rbx
  CTopLevelWindow3D *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ecx
  CTransitionVisualController *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  WindowDataByHwnd = (struct CWindowData *)a2;
  if ( !a2[56] && !a2[3] )
  {
    WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                         *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                         a2[5]);
  }
  if ( WindowDataByHwnd )
  {
    v4 = (CTopLevelWindow3D *)*((_QWORD *)WindowDataByHwnd + 56);
    if ( v4 )
    {
      CTopLevelWindow3D::StopAnimation(v4, (__int64)a2, a3);
      v7 = *((_DWORD *)WindowDataByHwnd + 170);
      if ( (v7 & 0x30000000) == 0x30000000 || (v7 & 0x100000) != 0 )
      {
        LOBYTE(v5) = 1;
        LOBYTE(v8) = 0;
        CTransitionVisualController::ForEachOwnedWindow__lambda_95d8fb2efa1b08d320c8654ffeeb34da___(
          (__int64)WindowDataByHwnd,
          (__int64)&v8,
          v5,
          v6);
      }
    }
  }
}
