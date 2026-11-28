/*
 * XREFs of COpenFileLocationMenu_CreateInstance @ 0x1801C03E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@COpenFileLocationMenu@@UEAAKXZ @ 0x1801C03A0 (-Release@COpenFileLocationMenu@@UEAAKXZ.c)
 */

__int64 __fastcall COpenFileLocationMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  COpenFileLocationMenu *v6; // rax
  COpenFileLocationMenu *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (COpenFileLocationMenu *)operator new(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *(_QWORD *)v6 = &COpenFileLocationMenu::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 8) = 1;
    *((_QWORD *)v6 + 2) = &COpenFileLocationMenu::`vftable'{for `IContextMenu'};
    *((_BYTE *)v6 + 48) = 0;
    *((_QWORD *)v6 + 3) = &COpenFileLocationMenu::`vftable'{for `IShellExtInit'};
    v5 = QISearch(v6, &`COpenFileLocationMenu::QueryInterface'::`2'::qit, a2, a3);
    COpenFileLocationMenu::Release(v7);
  }
  return v5;
}
