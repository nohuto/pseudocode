/*
 * XREFs of ?Release@CPublishedItem@@UEAAKXZ
 * Callers:
 *     ?Release@CPublishedItem@@W7EAAKXZ
 *     ?Release@CPublishedItem@@WBA@EAAKXZ
 *     ?Release@CPublishedItem@@WBI@EAAKXZ
 *     ?Release@CPublishedItem@@WCA@EAAKXZ
 *     ?Release@CPublishedItem@@WDI@EAAKXZ
 *     CPublishedItem_CreateInstance
 * Callees:
 *     ??_ECPublishedItem@@EEAAPEAXI@Z
 */

__int64 __fastcall CPublishedItem::Release(CPublishedItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
  {
    CPublishedItem::`vector deleting destructor'(this, 1);
  }
  return v1;
}
