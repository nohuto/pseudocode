/*
 * XREFs of CMergedCategorizer_CreateInstance @ 0x1804598B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CMergedCategorizer@@UEAAKXZ @ 0x180456770 (-Release@CMergedCategorizer@@UEAAKXZ.c)
 */

__int64 __fastcall CMergedCategorizer_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CMergedCategorizer *v6; // rax
  CMergedCategorizer *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMergedCategorizer *)operator new(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = &CMergedCategorizer::`vftable'{for `ICategorizer'};
    *((_DWORD *)v6 + 4) = 1;
    *((_QWORD *)v6 + 1) = &CMergedCategorizer::`vftable'{for `IShellExtInit'};
    v5 = QISearch(v6, &stru_1806DF700, a2, a3);
    CMergedCategorizer::Release(v7);
  }
  return v5;
}
