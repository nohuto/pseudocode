/*
 * XREFs of CCopyToChooseFolder_CreateInstance @ 0x1805E1F80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x18030F3E0 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CCopyToChooseFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CCopyMoveToChooseFolder *v5; // rax
  CCopyMoveToChooseFolder *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CCopyMoveToChooseFolder *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    *((_DWORD *)v5 + 6) = 1;
    *(_QWORD *)v5 = &CCopyMoveToChooseFolder::`vftable'{for `CObjectWithSite'};
    *((_BYTE *)v5 + 28) = 1;
    *((_QWORD *)v5 + 2) = &CCopyMoveToChooseFolder::`vftable'{for `IExplorerCommand'};
    v7 = QISearch(v5, &`CCopyMoveToChooseFolder::QueryInterface'::`2'::qit, a2, a3);
    CCopyMoveToChooseFolder::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
