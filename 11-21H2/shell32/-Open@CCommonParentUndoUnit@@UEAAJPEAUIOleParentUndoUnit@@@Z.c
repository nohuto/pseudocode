/*
 * XREFs of ?Open@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@@Z @ 0x180311CA0
 * Callers:
 *     ?Open@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@@Z @ 0x180311D00 (-Open@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonParentUndoUnit::Open(CCommonParentUndoUnit *this, struct IOleParentUndoUnit *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx

  v3 = 0;
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    return (*(unsigned int (__fastcall **)(__int64, struct IOleParentUndoUnit *))(*(_QWORD *)v4 + 56LL))(v4, a2);
  }
  else
  {
    *((_QWORD *)this + 4) = a2;
    ((void (__fastcall *)(struct IOleParentUndoUnit *))a2->lpVtbl->AddRef)(a2);
  }
  return v3;
}
