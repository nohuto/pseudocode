/*
 * XREFs of ??_ECVirtualDesktopComponent@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECVirtualDesktopComponent@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CVirtualDesktopComponent@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CVirtualDesktopComponent *__fastcall CVirtualDesktopComponent::`vector deleting destructor'(
        CVirtualDesktopComponent *this,
        char a2)
{
  CVirtualDesktopComponent::~CVirtualDesktopComponent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
