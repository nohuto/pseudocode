/*
 * XREFs of CIncludeInLibraryContextMenu_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CIncludeInLibraryContextMenu@@UEAAKXZ
 */

__int64 __fastcall CIncludeInLibraryContextMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CIncludeInLibraryContextMenu *v6; // rax
  CIncludeInLibraryContextMenu *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CIncludeInLibraryContextMenu *)operator new(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *(_QWORD *)v6 = &CIncludeInLibraryContextMenu::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 8) = 1;
    *((_QWORD *)v6 + 2) = &CIncludeInLibraryContextMenu::`vftable'{for `IContextMenu3'};
    *((_QWORD *)v6 + 3) = &CIncludeInLibraryContextMenu::`vftable'{for `IShellExtInit'};
    v5 = QISearch(v6, &`CIncludeInLibraryContextMenu::QueryInterface'::`2'::qit, a2, a3);
    CIncludeInLibraryContextMenu::Release(v7);
  }
  return v5;
}
