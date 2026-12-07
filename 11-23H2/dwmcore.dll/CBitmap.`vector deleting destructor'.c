/*
 * XREFs of ??_ECBitmap@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBitmap@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBitmap *__fastcall CBitmap::`vector deleting destructor'(CBitmap *this, char a2)
{
  CBitmap::~CBitmap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
