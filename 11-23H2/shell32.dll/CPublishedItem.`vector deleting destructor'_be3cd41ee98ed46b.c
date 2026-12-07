/*
 * XREFs of ??_ECPublishedItem@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECPublishedItem@@GBA@EAAPEAXI@Z
 *     ?Release@CPublishedItem@@UEAAKXZ
 * Callees:
 *     ??1CPublishedItem@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPublishedItem *__fastcall CPublishedItem::`vector deleting destructor'(CPublishedItem *this, char a2)
{
  CPublishedItem::~CPublishedItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
