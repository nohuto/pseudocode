/*
 * XREFs of ?AddRef@CDrawListEntryBatch@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CDrawListEntryBatch@@UEAAKXZ
 */

__int64 __fastcall CDrawListEntryBatch::AddRef(__int64 a1)
{
  return CDrawListEntryBatch::AddRef((CDrawListEntryBatch *)(a1 - 8));
}
