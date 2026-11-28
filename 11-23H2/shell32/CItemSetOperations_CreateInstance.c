/*
 * XREFs of CItemSetOperations_CreateInstance @ 0x1803DEC90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CItemSetOperations@@UEAAKXZ @ 0x1803DE760 (-Release@CItemSetOperations@@UEAAKXZ.c)
 */

__int64 __fastcall CItemSetOperations_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CItemSetOperations *v6; // rax
  CItemSetOperations *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CItemSetOperations *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_DWORD *)v6 + 10) = 1;
    *(_QWORD *)v6 = &CItemSetOperations::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 2) = &CItemSetOperations::`vftable'{for `IItemSetOperations'};
    *((_QWORD *)v6 + 7) = 100LL;
    *((_QWORD *)v6 + 3) = &CItemSetOperations::`vftable'{for `IPersistIDList'};
    *((_DWORD *)v6 + 16) = 0;
    *((_QWORD *)v6 + 4) = &CItemSetOperations::`vftable'{for `IObjectWithGITCookie'};
    *((_DWORD *)v6 + 17) = 96;
    *((_QWORD *)v6 + 9) = 0LL;
    *((_DWORD *)v6 + 20) = 0;
    *((_QWORD *)v6 + 11) = 0LL;
    *((_QWORD *)v6 + 12) = 0LL;
    *((_QWORD *)v6 + 13) = 0LL;
    *((_QWORD *)v6 + 14) = 0LL;
    *((_QWORD *)v6 + 15) = 0LL;
    *((_QWORD *)v6 + 16) = 0LL;
    *((_DWORD *)v6 + 34) = 0;
    v5 = QISearch(v6, &stru_1806E09D0, a2, a3);
    CItemSetOperations::Release(v7);
  }
  return v5;
}
