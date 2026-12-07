/*
 * XREFs of ??_GCClassicWindow@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CClassicWindow@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CClassicWindow *__fastcall CClassicWindow::`scalar deleting destructor'(CClassicWindow *this, char a2)
{
  CClassicWindow::~CClassicWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
