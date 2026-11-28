/*
 * XREFs of CCopyToMenu_CreateInstance @ 0x180545120
 * Callers:
 *     ?_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x180544CE8 (-_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUICont.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCopyMoveToMenu@@UEAAKXZ @ 0x180543D50 (-Release@CCopyMoveToMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CCopyToMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCopyMoveToMenu *v6; // rax
  CCopyMoveToMenu *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCopyMoveToMenu *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_DWORD *)v6 + 11) = 0;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *(_QWORD *)v6 = &CCopyMoveToMenu::`vftable'{for `IContextMenu'};
    *((_DWORD *)v6 + 10) = 1;
    *((_QWORD *)v6 + 1) = &CCopyMoveToMenu::`vftable'{for `IShellExtInit'};
    *((_QWORD *)v6 + 2) = &CCopyMoveToMenu::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 4) = &CCopyMoveToMenu::`vftable'{for `IFolderFilter'};
    v5 = QISearch(v6, &`CCopyMoveToMenu::QueryInterface'::`2'::qit, a2, a3);
    CCopyMoveToMenu::Release(v7);
  }
  return v5;
}
