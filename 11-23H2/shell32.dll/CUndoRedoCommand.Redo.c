/*
 * XREFs of ?Redo@CUndoRedoCommand@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_UndoThread@@YAKPEAX@Z
 */

__int64 __fastcall CUndoRedoCommand::Redo(CUndoRedoCommand *this, __int64 a2, __int64 a3)
{
  _UndoThread(0LL, a2, a3);
  return 0LL;
}
