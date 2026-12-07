/*
 * XREFs of ??_GCDxHandleYUVBitmapRealization@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECDxHandleYUVBitmapRealization@@OBEA@EAAPEAXI@Z
 * Callees:
 *     ??1CDxHandleYUVBitmapRealization@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDxHandleYUVBitmapRealization *__fastcall CDxHandleYUVBitmapRealization::`scalar deleting destructor'(
        CDxHandleYUVBitmapRealization *this,
        char a2)
{
  CDxHandleYUVBitmapRealization::~CDxHandleYUVBitmapRealization(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
