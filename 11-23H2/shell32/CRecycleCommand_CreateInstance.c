/*
 * XREFs of CRecycleCommand_CreateInstance @ 0x180315780
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x180060D80 (-Release@CRibbonDeleteCommand@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRecycleCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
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
    *(_QWORD *)v6 = &CRibbonDeleteCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CRibbonDeleteCommand::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v6 + 6) = 1;
    *((_DWORD *)v6 + 7) = 1;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_BYTE *)v6 + 32) = 1;
    v5 = QISearch(v6, &`CCopyMoveToChooseFolder::QueryInterface'::`2'::qit, a2, a3);
    CRibbonDeleteCommand::Release(v7);
  }
  return v5;
}
