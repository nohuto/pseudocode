/*
 * XREFs of ??_ECCopyMoveToItem@@UEAAPEAXI@Z @ 0x1805DF090
 * Callers:
 *     ?Release@CCopyMoveToItem@@UEAAKXZ @ 0x1805E0ED0 (-Release@CCopyMoveToItem@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCopyMoveToItem@@UEAA@XZ @ 0x1805DEF7C (--1CCopyMoveToItem@@UEAA@XZ.c)
 */

CCopyMoveToItem *__fastcall CCopyMoveToItem::`vector deleting destructor'(CCopyMoveToItem *this, char a2)
{
  CCopyMoveToItem::~CCopyMoveToItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
