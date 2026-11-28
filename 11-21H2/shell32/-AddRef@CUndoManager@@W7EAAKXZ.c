/*
 * XREFs of ?AddRef@CUndoManager@@W7EAAKXZ @ 0x18013C0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUndoManager::AddRef(__int64 a1)
{
  return CUndoManager::AddRef((CUndoManager *)(a1 - 8));
}
