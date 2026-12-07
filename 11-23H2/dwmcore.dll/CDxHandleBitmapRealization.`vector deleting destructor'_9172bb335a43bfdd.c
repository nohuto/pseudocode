/*
 * XREFs of ??_ECDxHandleBitmapRealization@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECDxHandleBitmapRealization@@OBEA@EAAPEAXI@Z
 * Callees:
 *     ??1CDxHandleBitmapRealization@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDxHandleBitmapRealization *__fastcall CDxHandleBitmapRealization::`vector deleting destructor'(
        CDxHandleBitmapRealization *this,
        char a2)
{
  CDxHandleBitmapRealization::~CDxHandleBitmapRealization(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
