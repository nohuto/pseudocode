/*
 * XREFs of CShellDispatch_CreateInstance @ 0x1806604C0
 * Callers:
 *     ?_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z @ 0x1806618F8 (-_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CShellDispatch@@UEAAKXZ @ 0x1801DE500 (-Release@CShellDispatch@@UEAAKXZ.c)
 */

__int64 __fastcall CShellDispatch_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CShellDispatch *v6; // rax
  CShellDispatch *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CShellDispatch *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 0;
    *((_DWORD *)v6 + 12) = 1;
    *((_QWORD *)v6 + 4) = &IID_IShellDispatch6;
    *((_DWORD *)v6 + 20) = 1;
    *((_QWORD *)v6 + 5) = &LIBID_Shell32;
    *((_QWORD *)v6 + 7) = 0LL;
    *(_QWORD *)v6 = &CShellDispatch::`vftable'{for `IShellDispatch6'};
    *((_QWORD *)v6 + 9) = 0LL;
    *((_QWORD *)v6 + 1) = &CShellDispatch::`vftable'{for `CObjectSafety'};
    *((_QWORD *)v6 + 3) = &CShellDispatch::`vftable'{for `CImpIDispatch'};
    *((_QWORD *)v6 + 8) = &CShellDispatch::`vftable'{for `CObjectWithSite'};
    v5 = QISearch(v6, &stru_1806E33C0, a2, a3);
    CShellDispatch::Release(v7);
  }
  return v5;
}
