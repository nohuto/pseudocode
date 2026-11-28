/*
 * XREFs of ?AddRef@CPublishedItemsService@@UEAAKXZ @ 0x1800E9640
 * Callers:
 *     ?AddRef@CPublishedItemsService@@WBA@EAAKXZ @ 0x180177030 (-AddRef@CPublishedItemsService@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsService@@WBI@EAAKXZ @ 0x180177050 (-AddRef@CPublishedItemsService@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsService::AddRef(CPublishedItemsService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
