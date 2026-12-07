/*
 * XREFs of ??_EVirtualDesktopGestureWindow@@UEAAPEAXI@Z
 * Callers:
 *     ??_EVirtualDesktopGestureWindow@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1VirtualDesktopGestureWindow@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

VirtualDesktopGestureWindow *__fastcall VirtualDesktopGestureWindow::`vector deleting destructor'(
        VirtualDesktopGestureWindow *this,
        char a2)
{
  VirtualDesktopGestureWindow::~VirtualDesktopGestureWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
