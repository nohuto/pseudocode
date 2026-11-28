/*
 * XREFs of CCommonParentUndoUnit_CreateInstance @ 0x180312790
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x180311530 (-Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z.c)
 * Callees:
 *     ??0CCommonParentUndoUnit@@QEAA@XZ @ 0x1800221CC (--0CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x1803120A0 (-Release@CCommonParentUndoUnit@@UEAAKXZ.c)
 */

__int64 __fastcall CCommonParentUndoUnit_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCommonParentUndoUnit *v6; // rax
  CCommonParentUndoUnit *v7; // rax
  CCommonParentUndoUnit *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonParentUndoUnit *)operator new(0x48uLL);
  if ( v6 )
  {
    v7 = CCommonParentUndoUnit::CCommonParentUndoUnit(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CCommonParentUndoUnit::QueryInterface'::`2'::qit, a2, a3);
      CCommonParentUndoUnit::Release(v8);
    }
  }
  return v5;
}
