/*
 * XREFs of ?GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z @ 0x1800669F8
 * Callers:
 *     ?GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x18006C1A0 (-GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 *     ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x18006C1E0 (-GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x180066A34 (-_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonParentUndoUnit::GetLastDoDescription(CCommonParentUndoUnit *this, unsigned __int16 **a2)
{
  unsigned int v3; // ebx
  struct IOleUndoUnit *v4; // rax

  *a2 = 0LL;
  v3 = -2147467259;
  v4 = CCommonParentUndoUnit::_PeekStack(this);
  if ( v4 )
    return ((unsigned int (__fastcall *)(struct IOleUndoUnit *, unsigned __int16 **))v4->lpVtbl->GetDescription)(v4, a2);
  return v3;
}
