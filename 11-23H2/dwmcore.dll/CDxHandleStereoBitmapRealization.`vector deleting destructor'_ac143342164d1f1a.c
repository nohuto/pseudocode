/*
 * XREFs of ??_ECDxHandleStereoBitmapRealization@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECDxHandleStereoBitmapRealization@@OBEA@EAAPEAXI@Z
 * Callees:
 *     ??1CDxHandleStereoBitmapRealization@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDxHandleStereoBitmapRealization *__fastcall CDxHandleStereoBitmapRealization::`vector deleting destructor'(
        CDxHandleStereoBitmapRealization *this,
        char a2)
{
  CDxHandleStereoBitmapRealization::~CDxHandleStereoBitmapRealization(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
