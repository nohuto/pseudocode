/*
 * XREFs of ??_ECDrawProgressBar@@UEAAPEAXI@Z @ 0x1803E31B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CDrawProgressBar@@UEAA@XZ @ 0x1803E2C78 (--1CDrawProgressBar@@UEAA@XZ.c)
 */

PROPVARIANT *__fastcall CDrawProgressBar::`vector deleting destructor'(PROPVARIANT *this, char a2)
{
  CDrawProgressBar::~CDrawProgressBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
