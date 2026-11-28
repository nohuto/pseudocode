/*
 * XREFs of ?AddRef@CPublishedItemsService@@UEAAKXZ @ 0x1800E9930
 * Callers:
 *     ?AddRef@CPublishedItemsService@@WBA@EAAKXZ @ 0x180177580 (-AddRef@CPublishedItemsService@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsService@@WBI@EAAKXZ @ 0x1801775A0 (-AddRef@CPublishedItemsService@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsService::AddRef(CPublishedItemsService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
