/*
 * XREFs of ??_ECDxHandleAdvancedDirectFlipBitmapRealization@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECDxHandleAdvancedDirectFlipBitmapRealization@@WBEA@EAAPEAXI@Z
 * Callees:
 *     ??1CDxHandleAdvancedDirectFlipBitmapRealization@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDxHandleAdvancedDirectFlipBitmapRealization *__fastcall CDxHandleAdvancedDirectFlipBitmapRealization::`vector deleting destructor'(
        CDxHandleAdvancedDirectFlipBitmapRealization *this,
        char a2)
{
  CDxHandleAdvancedDirectFlipBitmapRealization::~CDxHandleAdvancedDirectFlipBitmapRealization(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
