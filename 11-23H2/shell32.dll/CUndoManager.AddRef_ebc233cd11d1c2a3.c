/*
 * XREFs of ?AddRef@CUndoManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@CUndoManager@@W7EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CUndoManager::AddRef(CUndoManager *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 41);
}
