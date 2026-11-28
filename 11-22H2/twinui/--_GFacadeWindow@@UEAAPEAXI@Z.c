/*
 * XREFs of ??_GFacadeWindow@@UEAAPEAXI@Z @ 0x1803E0160
 * Callers:
 *     <none>
 * Callees:
 *     ??1FacadeWindow@@UEAA@XZ @ 0x1803E00FC (--1FacadeWindow@@UEAA@XZ.c)
 */

FacadeWindow *__fastcall FacadeWindow::`scalar deleting destructor'(FacadeWindow *this, char a2)
{
  FacadeWindow::~FacadeWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
