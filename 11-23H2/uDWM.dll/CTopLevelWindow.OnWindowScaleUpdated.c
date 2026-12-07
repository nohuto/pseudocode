/*
 * XREFs of ?OnWindowScaleUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnIsInWindowMove@CTopLevelWindow@@QEAAX_NAEBUtagRECT@@@Z
 *     ?OnSettingsUpdated@CTopLevelWindow@@QEAAXK@Z
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 */

void __fastcall CTopLevelWindow::OnWindowScaleUpdated(CTopLevelWindow *this)
{
  int v1; // eax
  int v3; // eax

  v1 = *((_DWORD *)this + 22);
  if ( (v1 & 0x40000) == 0 )
  {
    *((_DWORD *)this + 22) = v1 | 0x40000;
    CVisual::PropagateDirtyChildren(this);
  }
  v3 = *((_DWORD *)this + 22);
  if ( (v3 & 0x4000000) == 0 )
  {
    *((_DWORD *)this + 22) = v3 | 0x4000000;
    CVisual::PropagateDirtyChildren(this);
  }
}
