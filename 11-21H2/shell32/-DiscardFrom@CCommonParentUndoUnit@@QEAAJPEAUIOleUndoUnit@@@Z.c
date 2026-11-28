/*
 * XREFs of ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x1803112F4
 * Callers:
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x180310F30 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180311400 (-DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180311F40 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1803121F0 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIOleParentUndoUnit@@@@YAXPEAPEAUIOleParentUndoUnit@@@Z @ 0x1802E47D4 (--$SafeRelease@UIOleParentUndoUnit@@@@YAXPEAPEAUIOleParentUndoUnit@@@Z.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x18031265C (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 */

__int64 __fastcall CCommonParentUndoUnit::DiscardFrom(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  unsigned int v2; // edi
  struct IOleUndoUnit *v5; // rax
  int *v6; // rax
  int v7; // esi
  struct _DPA *v8; // rcx
  struct IOleUndoUnit *v9; // rsi

  v2 = 0;
  if ( !*((_DWORD *)this + 16) )
  {
    if ( a2 )
    {
      v6 = (int *)*((_QWORD *)this + 7);
      if ( !v6 )
        goto LABEL_18;
      v7 = *v6;
      do
        --v7;
      while ( v7 >= 0 && DPA_GetPtr(*((HDPA *)this + 7), (unsigned int)v7) != a2 );
      if ( v7 >= 0 )
      {
        do
        {
          v8 = (struct _DPA *)*((_QWORD *)this + 7);
          if ( v8 && *(int *)v8 > 0 )
            v9 = (struct IOleUndoUnit *)DPA_DeletePtr(v8, *(_DWORD *)v8 - 1);
          else
            v9 = 0LL;
          ((void (__fastcall *)(struct IOleUndoUnit *))v9->lpVtbl->Release)(v9);
        }
        while ( v9 != a2 );
      }
      else
      {
LABEL_18:
        if ( *((struct IOleUndoUnit **)this + 4) == a2 )
          SafeRelease<IOleParentUndoUnit>((__int64 *)this + 4);
        else
          return (unsigned int)-2147024809;
      }
    }
    else
    {
      *((_DWORD *)this + 16) = 1;
      while ( 1 )
      {
        v5 = CCommonParentUndoUnit::_PopStack(this);
        if ( !v5 )
          break;
        ((void (__fastcall *)(struct IOleUndoUnit *))v5->lpVtbl->Release)(v5);
      }
      SafeRelease<IOleParentUndoUnit>((__int64 *)this + 4);
      *((_DWORD *)this + 16) = 0;
    }
  }
  return v2;
}
