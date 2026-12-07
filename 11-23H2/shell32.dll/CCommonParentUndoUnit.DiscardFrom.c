/*
 * XREFs of ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z
 * Callers:
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 * Callees:
 *     ??$SafeRelease@UIOleParentUndoUnit@@@@YAXPEAPEAUIOleParentUndoUnit@@@Z
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DeletePtr
 *     DPA_GetPtr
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
      {
        goto LABEL_18;
      }
      v7 = *v6;
      do
      {
        --v7;
      }
      while ( v7 >= 0 && DPA_GetPtr(*((HDPA *)this + 7), v7) != a2 );
      if ( v7 >= 0 )
      {
        do
        {
          v8 = (struct _DPA *)*((_QWORD *)this + 7);
          if ( v8 && *(int *)v8 > 0 )
          {
            v9 = (struct IOleUndoUnit *)DPA_DeletePtr(v8, *(_DWORD *)v8 - 1);
          }
          else
          {
            v9 = 0LL;
          }
          ((void (__fastcall *)(struct IOleUndoUnit *))v9->lpVtbl->Release)(v9);
        }
        while ( v9 != a2 );
      }
      else
      {
LABEL_18:
        if ( *((struct IOleUndoUnit **)this + 4) == a2 )
        {
          SafeRelease<IOleParentUndoUnit>((__int64 *)this + 4);
        }
        else
        {
          return (unsigned int)-2147024809;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 16) = 1;
      while ( 1 )
      {
        v5 = CCommonParentUndoUnit::_PopStack(this);
        if ( !v5 )
        {
          break;
        }
        ((void (__fastcall *)(struct IOleUndoUnit *))v5->lpVtbl->Release)(v5);
      }
      SafeRelease<IOleParentUndoUnit>((__int64 *)this + 4);
      *((_DWORD *)this + 16) = 0;
    }
  }
  return v2;
}
