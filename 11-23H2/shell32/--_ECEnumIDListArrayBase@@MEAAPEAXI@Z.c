/*
 * XREFs of ??_ECEnumIDListArrayBase@@MEAAPEAXI@Z @ 0x180367DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x1803678F4 (--1CEnumIDListArrayBase@@MEAA@XZ.c)
 */

CEnumIDListArrayBase *__fastcall CEnumIDListArrayBase::`vector deleting destructor'(
        CEnumIDListArrayBase *this,
        char a2)
{
  CEnumIDListArrayBase::~CEnumIDListArrayBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
