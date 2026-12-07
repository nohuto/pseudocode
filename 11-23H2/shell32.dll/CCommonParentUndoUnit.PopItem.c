/*
 * XREFs of ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z
 * Callers:
 *     ?_AddRedoStackToParent@CUndoManager@@AEAAJXZ
 *     ?_AddUndoStackToParent@CUndoManager@@AEAAJXZ
 *     ?PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z
 *     ?PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z
 * Callees:
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ
 */

__int64 __fastcall CCommonParentUndoUnit::PopItem(CCommonParentUndoUnit *this, struct IOleUndoUnit **a2)
{
  struct IOleUndoUnit *v3; // rax

  v3 = CCommonParentUndoUnit::_PopStack(this);
  *a2 = v3;
  return v3 == 0LL ? 0x8000FFFF : 0;
}
