/*
 * XREFs of ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x18049F890
 * Callers:
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x1805B4FA0 (-Release@CACWordBreaker@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x1805B4928 (--1CACWordBreaker@@MEAA@XZ.c)
 */

CACWordBreaker *__fastcall CACWordBreaker::`vector deleting destructor'(CACWordBreaker *this, char a2)
{
  CACWordBreaker::~CACWordBreaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
