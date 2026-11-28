/*
 * XREFs of ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z @ 0x180387C0C
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x180387B20 (-Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z.c)
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1803881F0 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180388450 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x1803887C0 (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 */

__int64 __fastcall CCommonParentUndoUnit::DoAll(CCommonParentUndoUnit *this, struct IOleUndoManager *a2, int *a3)
{
  unsigned __int8 v3; // si
  int v5; // ebx
  struct IOleUndoUnit *v8; // rax
  struct IOleUndoUnit *v9; // r14

  v3 = 0;
  v5 = 0;
  while ( 1 )
  {
    v8 = CCommonParentUndoUnit::_PopStack(this);
    v9 = v8;
    if ( !v8 || v5 < 0 )
      break;
    v5 = ((__int64 (__fastcall *)(struct IOleUndoUnit *, struct IOleUndoManager *))v8->lpVtbl->Do)(v8, a2);
    if ( v5 >= 0 )
      v3 = 1;
    ((void (__fastcall *)(struct IOleUndoUnit *))v9->lpVtbl->Release)(v9);
  }
  if ( a3 )
    *a3 = v3;
  return (unsigned int)v5;
}
