/*
 * XREFs of ?Undo@CUndoRedoCommand@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_UndoThread@@YAKPEAX@Z
 */

__int64 __fastcall CUndoRedoCommand::Undo(CUndoRedoCommand *this, __int64 a2, __int64 a3)
{
  _UndoThread(1LL, a2, a3);
  return 0LL;
}
