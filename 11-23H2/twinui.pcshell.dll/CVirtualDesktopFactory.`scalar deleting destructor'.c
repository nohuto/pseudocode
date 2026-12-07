/*
 * XREFs of ??_GCVirtualDesktopFactory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVirtualDesktopFactory@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CVirtualDesktopFactory *__fastcall CVirtualDesktopFactory::`scalar deleting destructor'(
        CVirtualDesktopFactory *this,
        char a2)
{
  CVirtualDesktopFactory::~CVirtualDesktopFactory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
