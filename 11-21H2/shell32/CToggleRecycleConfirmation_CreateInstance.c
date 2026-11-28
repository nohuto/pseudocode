/*
 * XREFs of CToggleRecycleConfirmation_CreateInstance @ 0x1802BDD40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1802B6CF0 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CToggleRecycleConfirmation_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCopyMoveToChooseFolder *v6; // rax
  CCopyMoveToChooseFolder *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCopyMoveToChooseFolder *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = &CCopyMoveToChooseFolder::`vftable'{for `CObjectWithSite'};
    *((_BYTE *)v6 + 28) = 1;
    *((_QWORD *)v6 + 2) = &CToggleRecyclePromptCommand::`vftable'{for `IExplorerCommand'};
    v5 = QISearch(v6, &`CCopyMoveToChooseFolder::QueryInterface'::`2'::qit, a2, a3);
    CCopyMoveToChooseFolder::Release(v7);
  }
  return v5;
}
