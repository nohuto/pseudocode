/*
 * XREFs of CLocalCopyHelper_CreateInstance @ 0x180414CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CLocalCopyHelper@@UEAAKXZ @ 0x180413C40 (-Release@CLocalCopyHelper@@UEAAKXZ.c)
 */

__int64 __fastcall CLocalCopyHelper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CLocalCopyHelper *v6; // rax
  CLocalCopyHelper *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CLocalCopyHelper *)operator new(0x270uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = &CLocalCopyHelper::`vftable'{for `IInitializeWithItem'};
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 1) = &CLocalCopyHelper::`vftable'{for `ILocalCopy'};
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 2) = &CLocalCopyHelper::`vftable'{for `IPersist'};
    *((_QWORD *)v6 + 6) = 0LL;
    *((_BYTE *)v6 + 98) = 0;
    *((_WORD *)v6 + 50) = 0;
    v5 = QISearch(v6, &stru_1806E1150, a2, a3);
    CLocalCopyHelper::Release(v7);
  }
  return v5;
}
