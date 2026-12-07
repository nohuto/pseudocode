/*
 * XREFs of ?CanMaximize@CSnappedWindow@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CSnappedWindow::CanMaximize(CSnappedWindow *this)
{
  return *((_BYTE *)this + 18);
}
