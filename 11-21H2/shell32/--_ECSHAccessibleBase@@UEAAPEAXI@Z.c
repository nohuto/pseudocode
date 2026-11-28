/*
 * XREFs of ??_ECSHAccessibleBase@@UEAAPEAXI@Z @ 0x180592380
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSHAccessibleBase@@UEAA@XZ @ 0x180017B34 (--1CSHAccessibleBase@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSHAccessibleBase *__fastcall CSHAccessibleBase::`vector deleting destructor'(CSHAccessibleBase *this, char a2)
{
  CSHAccessibleBase::~CSHAccessibleBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
