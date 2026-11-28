/*
 * XREFs of ?EnumDoableWithOwner@CCommonParentUndoUnit@@QEAAJPEAUIUnknown@@PEAPEAUIEnumOleUndoUnits@@@Z @ 0x18005CF04
 * Callers:
 *     ?EnumUndoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z @ 0x18006ACD0 (-EnumUndoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z.c)
 *     ?EnumRedoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z @ 0x18006AD10 (-EnumRedoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z.c)
 * Callees:
 *     ??0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV?$CDPA@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@@Z @ 0x18005CFD8 (--0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV-$CDPA@UIOleUndoUnit@@V-$CTContainer_PolicyUnOwned@U.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonParentUndoUnit::EnumDoableWithOwner(
        CCommonParentUndoUnit *this,
        struct IUnknown *a2,
        struct IEnumOleUndoUnits **a3)
{
  void *v6; // rcx
  struct IEnumOleUndoUnits *v7; // rax

  v6 = operator new(0x28uLL);
  v7 = 0LL;
  if ( v6 )
    v7 = (struct IEnumOleUndoUnits *)CEnumOleUndoUnit::CEnumOleUndoUnit(v6, a2, (char *)this + 56);
  *a3 = v7;
  return v7 == 0LL ? 0x8007000E : 0;
}
