/*
 * XREFs of ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x18051127C
 * Callers:
 *     ??_ECPublishedItem@@GBA@EAAPEAXI@Z @ 0x180148750 (--_ECPublishedItem@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedItem@@UEAAKXZ @ 0x180513F20 (-Release@CPublishedItem@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x180510DA0 (--1CPublishedItem@@EEAA@XZ.c)
 */

CPublishedItem *__fastcall CPublishedItem::`vector deleting destructor'(CPublishedItem *this, char a2)
{
  CPublishedItem::~CPublishedItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
