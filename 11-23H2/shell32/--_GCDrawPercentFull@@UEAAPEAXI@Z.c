/*
 * XREFs of ??_GCDrawPercentFull@@UEAAPEAXI@Z @ 0x1803E3170
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CDrawProgressBase@@MEAA@XZ @ 0x1803E2CB8 (--1CDrawProgressBase@@MEAA@XZ.c)
 */

CDrawPercentFull *__fastcall CDrawPercentFull::`scalar deleting destructor'(CDrawPercentFull *this, char a2)
{
  CDrawProgressBase::~CDrawProgressBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
