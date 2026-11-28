/*
 * XREFs of CPermanentDeleteCommand_CreateInstance @ 0x1802BD760
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x180032410 (-Release@CRibbonDeleteCommand@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPermanentDeleteCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CRibbonDeleteCommand *v6; // rax
  CRibbonDeleteCommand *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CRibbonDeleteCommand *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = &CRibbonDeleteCommand::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 7) = 2;
    *((_QWORD *)v6 + 2) = &CRibbonDeleteCommand::`vftable'{for `IExplorerCommand'};
    *((_QWORD *)v6 + 5) = 0LL;
    *((_BYTE *)v6 + 32) = 0;
    v5 = QISearch(v6, &`CCopyMoveToChooseFolder::QueryInterface'::`2'::qit, a2, a3);
    CRibbonDeleteCommand::Release(v7);
  }
  return v5;
}
