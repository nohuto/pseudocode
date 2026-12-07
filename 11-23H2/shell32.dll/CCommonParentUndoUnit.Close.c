/*
 * XREFs of ?Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z
 * Callers:
 *     ?Close@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@H@Z
 * Callees:
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCommonParentUndoUnit::Close(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2, int a3)
{
  __int64 v5; // rcx
  int v7; // ebx
  struct IOleUndoUnit *v8; // rdi

  v5 = *((_QWORD *)this + 4);
  v7 = 1;
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
    if ( v7 >= 1 )
    {
      v8 = (struct IOleUndoUnit *)*((_QWORD *)this + 4);
      if ( v8 == a2 )
      {
        v7 = 0;
        *((_QWORD *)this + 4) = 0LL;
        if ( a3 )
        {
          v7 = CCommonParentUndoUnit::Add(this, v8);
        }
        ((void (__fastcall *)(struct IOleUndoUnit *))v8->lpVtbl->Release)(v8);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  return (unsigned int)v7;
}
