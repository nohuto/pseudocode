/*
 * XREFs of ?OnBlurBehindUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?BlurBehindChange@CWindowList@@UEAAJPEAUIDwmWindow@@PEBU_DWM_BLURBEHIND@@@Z
 *     ?OnClipUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?SetColorizationParameters@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_SETCOLORIZATIONPARAMETERS@@@Z
 * Callees:
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 */

void __fastcall CTopLevelWindow::OnBlurBehindUpdated(CTopLevelWindow *this)
{
  CRenderDataVisual *v2; // rcx
  int v3; // eax

  v2 = (CRenderDataVisual *)*((_QWORD *)this + 42);
  if ( v2 )
  {
    CRenderDataVisual::ClearInstructions(v2);
  }
  v3 = *((_DWORD *)this + 22);
  if ( (v3 & 0x80000) == 0 )
  {
    *((_DWORD *)this + 22) = v3 | 0x80000;
    CVisual::PropagateDirtyChildren(this);
  }
}
