/*
 * XREFs of ?_AddRedoStackToParent@CUndoManager@@AEAAJXZ @ 0x1803885B0
 * Callers:
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1803881F0 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180388450 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x18038807C (-PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CUndoManager::_AddRedoStackToParent(CUndoManager *this)
{
  int v2; // edi
  struct IOleUndoUnit *v3; // rbx
  struct IOleUndoUnit *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = CCommonParentUndoUnit::PopItem((CUndoManager *)((char *)this + 88), &v5);
  if ( v2 < 0
    || (v3 = v5,
        v2 = (*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *))(**((_QWORD **)this + 21) + 128LL))(
               *((_QWORD *)this + 21),
               v5),
        ((void (__fastcall *)(struct IOleUndoUnit *))v3->lpVtbl->Release)(v3),
        v2 < 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 56LL))(*((_QWORD *)this + 21), 0LL);
  }
  return (unsigned int)v2;
}
