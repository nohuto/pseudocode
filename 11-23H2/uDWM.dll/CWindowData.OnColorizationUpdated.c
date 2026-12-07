/*
 * XREFs of ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 * Callers:
 *     ?CheckForMaximizedChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?SetColorizationParameters@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_SETCOLORIZATIONPARAMETERS@@@Z
 *     ?SetCornerStyle@CWindowList@@UEAAJPEAUIDwmWindow@@W4CORNER_STYLE@@@Z
 *     ?SetPartColor@CWindowList@@UEAAJPEAUIDwmWindow@@PEBUNCPART_COLOR@@@Z
 *     ?SetUseDarkModeColors@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?SyncWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@PEAVCWindowData@@@Z
 *     ?UpdateShellWindowFrameColorization@CWindowList@@QEAAJXZ
 * Callees:
 *     ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 */

void __fastcall CWindowData::OnColorizationUpdated(CWindowData *this)
{
  CVisual *v2; // rcx
  int v3; // eax
  CWindowIconic *v4; // rcx

  v2 = (CVisual *)*((_QWORD *)this + 55);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 22);
    if ( (v3 & 0x100000) == 0 )
    {
      *((_DWORD *)v2 + 22) = v3 | 0x100000;
      CVisual::PropagateDirtyChildren(v2);
    }
  }
  v4 = (CWindowIconic *)*((_QWORD *)this + 61);
  if ( v4 )
  {
    CWindowIconic::OnColorizationUpdated(v4, 1);
  }
}
