/*
 * XREFs of ??_GCAccessibleWrapperBase@@UEAAPEAXI@Z @ 0x1806410A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAccessibleWrapperBase@@UEAA@XZ @ 0x18064101C (--1CAccessibleWrapperBase@@UEAA@XZ.c)
 */

CAccessibleWrapperBase *__fastcall CAccessibleWrapperBase::`scalar deleting destructor'(
        CAccessibleWrapperBase *this,
        char a2)
{
  CAccessibleWrapperBase::~CAccessibleWrapperBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
