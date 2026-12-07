/*
 * XREFs of CCommonParentUndoUnit_CreateInstance
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z
 * Callees:
 *     ??0CCommonParentUndoUnit@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CCommonParentUndoUnit@@UEAAKXZ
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
