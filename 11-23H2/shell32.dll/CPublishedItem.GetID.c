/*
 * XREFs of ?GetID@CPublishedItem@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_GetString
 */

__int64 __fastcall CPublishedItem::GetID(__int64 **this, unsigned __int16 **a2)
{
  return INamedPropertyStore_GetString((struct INamedPropertyStore *)this[5], (__int64)L"id", a2);
}
