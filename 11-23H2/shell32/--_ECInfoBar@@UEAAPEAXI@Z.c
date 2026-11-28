/*
 * XREFs of ??_ECInfoBar@@UEAAPEAXI@Z @ 0x180520410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CInfoBar@@UEAA@XZ @ 0x1805203A8 (--1CInfoBar@@UEAA@XZ.c)
 */

CInfoBar *__fastcall CInfoBar::`vector deleting destructor'(CInfoBar *this, char a2)
{
  CInfoBar::~CInfoBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
