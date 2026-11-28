/*
 * XREFs of CDriveTypeCategorizer_CreateInstance @ 0x1801A5E40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CStorageSystemTypeCategorizer@@UEAAKXZ @ 0x1802DBD30 (-Release@CStorageSystemTypeCategorizer@@UEAAKXZ.c)
 */

__int64 __fastcall CDriveTypeCategorizer_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CStorageSystemTypeCategorizer *v6; // rax
  CStorageSystemTypeCategorizer *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CStorageSystemTypeCategorizer *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = &CStorageSystemTypeCategorizer::`vftable'{for `ICategorizer'};
    *((_DWORD *)v6 + 4) = 1;
    *((_QWORD *)v6 + 1) = &CStorageSystemTypeCategorizer::`vftable'{for `IShellExtInit'};
    v5 = QISearch(v6, &stru_1806DF7C0, a2, a3);
    CStorageSystemTypeCategorizer::Release(v7);
  }
  return v5;
}
