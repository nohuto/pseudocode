/*
 * XREFs of ??_ECDrawProgressBar@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDrawProgressBar@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PROPVARIANT *__fastcall CDrawProgressBar::`vector deleting destructor'(PROPVARIANT *this, char a2)
{
  CDrawProgressBar::~CDrawProgressBar(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
