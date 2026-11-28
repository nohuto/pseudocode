/*
 * XREFs of ??_ECToolbarMenu@@UEAAPEAXI@Z @ 0x180686570
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x1800498C0 (--1CMenuToolbarBase@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CToolbarMenu *__fastcall CToolbarMenu::`vector deleting destructor'(CToolbarMenu *this, char a2)
{
  CMenuToolbarBase::~CMenuToolbarBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
