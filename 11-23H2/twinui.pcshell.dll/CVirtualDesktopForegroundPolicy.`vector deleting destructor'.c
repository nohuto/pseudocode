/*
 * XREFs of ??_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVirtualDesktopForegroundPolicy@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CVirtualDesktopForegroundPolicy *__fastcall CVirtualDesktopForegroundPolicy::`vector deleting destructor'(
        CVirtualDesktopForegroundPolicy *this,
        char a2)
{
  CVirtualDesktopForegroundPolicy::~CVirtualDesktopForegroundPolicy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
