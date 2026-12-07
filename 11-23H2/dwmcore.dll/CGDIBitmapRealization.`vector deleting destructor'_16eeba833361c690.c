/*
 * XREFs of ??_ECGDIBitmapRealization@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECGDIBitmapRealization@@WBEA@EAAPEAXI@Z
 * Callees:
 *     ??1CDxHandleBitmapRealization@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CGDIBitmapRealization *__fastcall CGDIBitmapRealization::`vector deleting destructor'(
        CGDIBitmapRealization *this,
        char a2)
{
  CDxHandleBitmapRealization::~CDxHandleBitmapRealization(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
