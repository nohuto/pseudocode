/*
 * XREFs of ??_ECMenuData@@UEAAPEAXI@Z @ 0x18017A8A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CMenuData@@UEAA@XZ @ 0x1805D0E90 (--1CMenuData@@UEAA@XZ.c)
 */

CMenuData *__fastcall CMenuData::`vector deleting destructor'(CMenuData *this, char a2)
{
  CMenuData::~CMenuData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
