/*
 * XREFs of ??_ECSecondaryD2DBitmap@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD2DBitmap@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void **__fastcall CSecondaryD2DBitmap::`vector deleting destructor'(void **this, char a2)
{
  FastRegion::CRegion::FreeMemory(this + 33);
  CD2DBitmap::~CD2DBitmap((CD2DBitmap *)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
