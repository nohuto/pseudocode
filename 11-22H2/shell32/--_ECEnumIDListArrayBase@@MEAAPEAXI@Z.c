/*
 * XREFs of ??_ECEnumIDListArrayBase@@MEAAPEAXI@Z @ 0x1803685B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x1803680F0 (--1CEnumIDListArrayBase@@MEAA@XZ.c)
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
