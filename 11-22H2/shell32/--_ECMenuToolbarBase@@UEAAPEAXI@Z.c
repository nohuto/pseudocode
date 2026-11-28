/*
 * XREFs of ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x18067A7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x1800498C0 (--1CMenuToolbarBase@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CMenuToolbarBase *__fastcall CMenuToolbarBase::`vector deleting destructor'(CMenuToolbarBase *this, char a2)
{
  CMenuToolbarBase::~CMenuToolbarBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
