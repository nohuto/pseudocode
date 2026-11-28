/*
 * XREFs of CCopyAsPathMenu_CreateInstance @ 0x180544F00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x180543CA0 (-Release@CCopyAsPathMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CCopyAsPathMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCopyAsPathMenu *v6; // rax
  CCopyAsPathMenu *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCopyAsPathMenu *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *(_QWORD *)v6 = &CCopyAsPathMenu::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 10) = 1;
    *((_QWORD *)v6 + 2) = &CCopyAsPathMenu::`vftable'{for `IContextMenu'};
    *((_QWORD *)v6 + 3) = &CCopyAsPathMenu::`vftable'{for `IShellExtInit'};
    *((_QWORD *)v6 + 4) = &CCopyAsPathMenu::`vftable'{for `IExplorerCommand'};
    v5 = QISearch(v6, &`CCopyAsPathMenu::QueryInterface'::`2'::qit, a2, a3);
    CCopyAsPathMenu::Release(v7);
  }
  return v5;
}
