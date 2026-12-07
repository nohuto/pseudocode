/*
 * XREFs of ??_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopWindowMoveManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

VirtualDesktopWindowMoveManager *__fastcall VirtualDesktopWindowMoveManager::`scalar deleting destructor'(
        VirtualDesktopWindowMoveManager *this,
        char a2)
{
  VirtualDesktopWindowMoveManager::~VirtualDesktopWindowMoveManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
