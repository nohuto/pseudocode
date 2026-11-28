/*
 * XREFs of ??_ECDrawProgressBase@@MEAAPEAXI@Z @ 0x1803E3A10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CDrawProgressBase@@MEAA@XZ @ 0x1803E34D8 (--1CDrawProgressBase@@MEAA@XZ.c)
 */

CDrawProgressBase *__fastcall CDrawProgressBase::`vector deleting destructor'(CDrawProgressBase *this, char a2)
{
  CDrawProgressBase::~CDrawProgressBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
