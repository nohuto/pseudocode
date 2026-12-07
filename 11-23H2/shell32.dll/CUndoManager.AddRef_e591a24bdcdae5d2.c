/*
 * XREFs of ?AddRef@CUndoManager@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CUndoManager@@UEAAKXZ
 */

__int64 __fastcall CUndoManager::AddRef(__int64 a1)
{
  return CUndoManager::AddRef((CUndoManager *)(a1 - 8));
}
