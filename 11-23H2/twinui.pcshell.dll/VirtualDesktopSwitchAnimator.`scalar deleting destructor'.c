/*
 * XREFs of ??_GVirtualDesktopSwitchAnimator@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopSwitchAnimator@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

VirtualDesktopSwitchAnimator *__fastcall VirtualDesktopSwitchAnimator::`scalar deleting destructor'(
        VirtualDesktopSwitchAnimator *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  VirtualDesktopSwitchAnimator::~VirtualDesktopSwitchAnimator(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
