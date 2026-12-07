/*
 * XREFs of ?AddRef@CPublishedItemsService@@UEAAKXZ
 * Callers:
 *     ?AddRef@CPublishedItemsService@@WBA@EAAKXZ
 *     ?AddRef@CPublishedItemsService@@WBI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsService::AddRef(CPublishedItemsService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
