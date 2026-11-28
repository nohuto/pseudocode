/*
 * XREFs of ??_ECSHAccessibleBase@@UEAAPEAXI@Z @ 0x1806410E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSHAccessibleBase@@UEAA@XZ @ 0x18004E3E4 (--1CSHAccessibleBase@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSHAccessibleBase *__fastcall CSHAccessibleBase::`vector deleting destructor'(CSHAccessibleBase *this, char a2)
{
  CSHAccessibleBase::~CSHAccessibleBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
