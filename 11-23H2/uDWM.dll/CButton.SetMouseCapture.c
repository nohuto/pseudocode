/*
 * XREFs of ?SetMouseCapture@CButton@@QEAAX_N@Z
 * Callers:
 *     ?OnOffsetUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateCapturedButton@CTopLevelWindow@@AEAAXI@Z
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 */

void __fastcall CButton::SetMouseCapture(CButton *this, char a2)
{
  int v2; // eax

  if ( ((*((_BYTE *)this + 288) & 8) != 0) != a2 )
  {
    v2 = *((_DWORD *)this + 22);
    *((_BYTE *)this + 288) = (8 * a2) | *((_BYTE *)this + 288) & 0xF7;
    if ( (v2 & 0x8000) == 0 )
    {
      *((_DWORD *)this + 22) = v2 | 0x8000;
      CVisual::PropagateDirtyChildren(this);
    }
  }
}
