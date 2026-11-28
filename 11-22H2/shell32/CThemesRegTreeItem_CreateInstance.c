/*
 * XREFs of CThemesRegTreeItem_CreateInstance @ 0x180429840
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRegTreeItemBase@@UEAAKXZ @ 0x1804294A0 (-Release@CRegTreeItemBase@@UEAAKXZ.c)
 */

__int64 __fastcall CThemesRegTreeItem_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CRegTreeItemBase *v6; // rax
  CRegTreeItemBase *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CRegTreeItemBase *)operator new(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 4) = 2;
    *(_QWORD *)v6 = &CThemesRegTreeItem::`vftable';
    v5 = QISearch(v6, &`CRegTreeItemBase::QueryInterface'::`2'::qit, a2, a3);
    CRegTreeItemBase::Release(v7);
  }
  return v5;
}
