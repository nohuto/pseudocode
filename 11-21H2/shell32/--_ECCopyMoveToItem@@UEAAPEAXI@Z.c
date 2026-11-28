/*
 * XREFs of ??_ECCopyMoveToItem@@UEAAPEAXI@Z @ 0x180541FE0
 * Callers:
 *     ?Release@CCopyMoveToItem@@UEAAKXZ @ 0x180543D10 (-Release@CCopyMoveToItem@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCopyMoveToItem@@UEAA@XZ @ 0x180541C68 (--1CCopyMoveToItem@@UEAA@XZ.c)
 */

CCopyMoveToItem *__fastcall CCopyMoveToItem::`vector deleting destructor'(CCopyMoveToItem *this, char a2)
{
  CCopyMoveToItem::~CCopyMoveToItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
