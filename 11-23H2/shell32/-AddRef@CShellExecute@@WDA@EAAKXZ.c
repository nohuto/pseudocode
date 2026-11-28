/*
 * XREFs of ?AddRef@CShellExecute@@WDA@EAAKXZ @ 0x18016A4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 48));
}
