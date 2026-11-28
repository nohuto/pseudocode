/*
 * XREFs of ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x1805A95EC
 * Callers:
 *     ??_ECPublishedItem@@GBA@EAAPEAXI@Z @ 0x18017DAA0 (--_ECPublishedItem@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedItem@@UEAAKXZ @ 0x1805AC330 (-Release@CPublishedItem@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x1805A9118 (--1CPublishedItem@@EEAA@XZ.c)
 */

CPublishedItem *__fastcall CPublishedItem::`vector deleting destructor'(CPublishedItem *this, char a2)
{
  CPublishedItem::~CPublishedItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
