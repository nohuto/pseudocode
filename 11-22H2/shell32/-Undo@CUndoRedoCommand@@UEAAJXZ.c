/*
 * XREFs of ?Undo@CUndoRedoCommand@@UEAAJXZ @ 0x1803C1FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1803C1FC0 (-_UndoThread@@YAKPEAX@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::Undo(CUndoRedoCommand *this)
{
  _UndoThread((LPVOID)1);
  return 0LL;
}
