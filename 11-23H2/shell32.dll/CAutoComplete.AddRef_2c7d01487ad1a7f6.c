/*
 * XREFs of ?AddRef@CAutoComplete@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CPublishedItem@@UEAAKXZ
 */

__int64 __fastcall CAutoComplete::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 16));
}
