/*
 * XREFs of ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?_ClearAnimatedVisuals@CLivePreview@@AEAAXXZ
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?LivePreviewAnimation_Flipped@CTopLevelWindow@@AEAAJXZ
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 *     ?StartLivePreviewAnimation@CTopLevelWindow@@QEAAJW4Enum@LivePreviewAnimation@@@Z
 *     ?UpdateLivePreviewAnimation@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?HasAnimation@CTopLevelWindow@@AEAA_NXZ
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 */

void __fastcall CTopLevelWindow::StopLivePreviewAnimation(CTopLevelWindow *this)
{
  struct CVisual *v2; // rcx
  __int64 v3; // rax
  bool v4; // zf
  char v5; // al

  if ( *((_DWORD *)this + 63) )
  {
    *((_DWORD *)this + 63) = 0;
    if ( !CTopLevelWindow::HasAnimation(this) )
    {
      CDesktopManager::UnregisterForGlobalTimeChangeNotification(v2);
    }
    v3 = *((_QWORD *)this + 90);
    if ( v3 )
    {
      v4 = (*(_DWORD *)(v3 + 8))-- == 1;
      v5 = CDesktopManager::s_fTimelineDirty;
      if ( v4 )
      {
        v5 = 1;
      }
      *((_QWORD *)this + 90) = 0LL;
      CDesktopManager::s_fTimelineDirty = v5;
    }
  }
}
