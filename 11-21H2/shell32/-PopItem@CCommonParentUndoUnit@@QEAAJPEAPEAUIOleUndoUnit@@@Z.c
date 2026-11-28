/*
 * XREFs of ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x180311D9C
 * Callers:
 *     ?PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x180311DD0 (-PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x180311E70 (-PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?_AddRedoStackToParent@CUndoManager@@AEAAJXZ @ 0x18031244C (-_AddRedoStackToParent@CUndoManager@@AEAAJXZ.c)
 *     ?_AddUndoStackToParent@CUndoManager@@AEAAJXZ @ 0x1803124FC (-_AddUndoStackToParent@CUndoManager@@AEAAJXZ.c)
 * Callees:
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x18031265C (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 */

__int64 __fastcall CCommonParentUndoUnit::PopItem(CCommonParentUndoUnit *this, struct IOleUndoUnit **a2)
{
  struct IOleUndoUnit *v3; // rax

  v3 = CCommonParentUndoUnit::_PopStack(this);
  *a2 = v3;
  return v3 == 0LL ? 0x8000FFFF : 0;
}
