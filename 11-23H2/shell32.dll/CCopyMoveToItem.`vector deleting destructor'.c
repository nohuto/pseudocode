/*
 * XREFs of ??_ECCopyMoveToItem@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CCopyMoveToItem@@UEAAKXZ
 * Callees:
 *     ??1CCopyMoveToItem@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCopyMoveToItem *__fastcall CCopyMoveToItem::`vector deleting destructor'(CCopyMoveToItem *this, char a2)
{
  CCopyMoveToItem::~CCopyMoveToItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
