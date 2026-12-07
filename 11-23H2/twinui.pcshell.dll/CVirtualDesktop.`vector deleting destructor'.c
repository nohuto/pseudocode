/*
 * XREFs of ??_ECVirtualDesktop@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVirtualDesktop@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CVirtualDesktop *__fastcall CVirtualDesktop::`vector deleting destructor'(CVirtualDesktop *this, char a2)
{
  CVirtualDesktop::~CVirtualDesktop(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
