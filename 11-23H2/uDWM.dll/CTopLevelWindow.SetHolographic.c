/*
 * XREFs of ?SetHolographic@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?SetHolographic@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::SetHolographic(CTopLevelWindow *this, char a2)
{
  unsigned int v3; // ebx
  char v4; // cl
  int updated; // eax

  v3 = 0;
  v4 = *((_BYTE *)this + 249);
  if ( a2 != ((v4 & 2) != 0) )
  {
    *((_BYTE *)this + 249) = (2 * a2) | v4 & 0xFD;
    updated = CTopLevelWindow::UpdateWindowVisuals(this);
    v3 = updated;
    if ( updated >= 0 )
    {
      CTopLevelWindow::ShowWindow(this, (*((_BYTE *)this + 249) & 2) == 0);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x114u);
    }
  }
  return v3;
}
