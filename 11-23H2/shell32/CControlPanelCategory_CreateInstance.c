/*
 * XREFs of CControlPanelCategory_CreateInstance @ 0x18047CEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x18047CCE0 (-Release@CControlPanelCategoryFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CControlPanelCategory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CControlPanelCategoryFolder *v6; // rax
  CControlPanelCategoryFolder *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CControlPanelCategoryFolder *)operator new(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 6) = 0LL;
    *(_QWORD *)v6 = &CControlPanelCategoryFolder::`vftable'{for `IShellFolder2'};
    *((_DWORD *)v6 + 10) = 1;
    *((_QWORD *)v6 + 1) = &CControlPanelCategoryFolder::`vftable'{for `IPersistFolder2'};
    *((_QWORD *)v6 + 2) = &CControlPanelCategoryFolder::`vftable'{for `IFolderType'};
    *((_QWORD *)v6 + 3) = &CControlPanelCategoryFolder::`vftable'{for `IExplorerPaneVisibility'};
    *((_QWORD *)v6 + 4) = &CControlPanelCategoryFolder::`vftable'{for `ISearchBoxSettings'};
    v5 = QISearch(v6, &stru_1806E1890, a2, a3);
    CControlPanelCategoryFolder::Release(v7);
  }
  return v5;
}
