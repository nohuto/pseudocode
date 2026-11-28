/*
 * XREFs of ?Release@CContextMenuForwarder@@W7EAAKXZ @ 0x1801780C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContextMenuForwarder::Release(__int64 a1)
{
  return CContextMenuForwarder::Release((CContextMenuForwarder *)(a1 - 8));
}
