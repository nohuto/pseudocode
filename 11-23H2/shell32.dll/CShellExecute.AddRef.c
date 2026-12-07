/*
 * XREFs of ?AddRef@CShellExecute@@WDA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CPublishedItem@@UEAAKXZ
 */

__int64 __fastcall CShellExecute::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 48));
}
