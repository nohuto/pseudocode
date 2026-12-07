/*
 * XREFs of ??_GVirtualDesktopSwitcherHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopSwitcherHost@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

VirtualDesktopSwitcherHost *__fastcall VirtualDesktopSwitcherHost::`scalar deleting destructor'(
        VirtualDesktopSwitcherHost *this,
        char a2)
{
  VirtualDesktopSwitcherHost::~VirtualDesktopSwitcherHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
