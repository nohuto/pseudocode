/*
 * XREFs of ??_GCDrawPercentFull@@UEAAPEAXI@Z @ 0x18035C990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CDrawProgressBase@@MEAA@XZ @ 0x18035C4E4 (--1CDrawProgressBase@@MEAA@XZ.c)
 */

CDrawPercentFull *__fastcall CDrawPercentFull::`scalar deleting destructor'(CDrawPercentFull *this, char a2)
{
  CDrawProgressBase::~CDrawProgressBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
