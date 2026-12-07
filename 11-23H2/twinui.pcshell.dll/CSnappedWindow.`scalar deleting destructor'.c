/*
 * XREFs of ??_GCSnappedWindow@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSnappedWindow@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSnappedWindow *__fastcall CSnappedWindow::`scalar deleting destructor'(CSnappedWindow *this, char a2)
{
  CSnappedWindow::~CSnappedWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
