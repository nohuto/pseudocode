/*
 * XREFs of ?EnumUndoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumDoableWithOwner@CCommonParentUndoUnit@@QEAAJPEAUIUnknown@@PEAPEAUIEnumOleUndoUnits@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CUndoManager::EnumUndoable(struct IUnknown *this, struct IEnumOleUndoUnits **a2)
{
  struct IUnknownVtbl *lpVtbl; // rcx

  lpVtbl = this[21].lpVtbl;
  if ( lpVtbl )
  {
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IEnumOleUndoUnits **))lpVtbl->QueryInterface + 10))(
             lpVtbl,
             a2);
  }
  else
  {
    return CCommonParentUndoUnit::EnumDoableWithOwner((CCommonParentUndoUnit *)&this[2], this, a2);
  }
}
