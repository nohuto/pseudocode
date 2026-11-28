/*
 * XREFs of ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x1803878E4
 * Callers:
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x180387520 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1803879F0 (-DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1803881F0 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180388450 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIOleParentUndoUnit@@@@YAXPEAPEAUIOleParentUndoUnit@@@Z @ 0x1801AD962 (--$SafeRelease@UIOleParentUndoUnit@@@@YAXPEAPEAUIOleParentUndoUnit@@@Z.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x1803887C0 (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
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
      while ( v7 >= 0 && DPA_GetPtr(*((HDPA *)this + 7), v7) != a2 );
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
