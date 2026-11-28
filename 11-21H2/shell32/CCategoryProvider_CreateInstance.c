/*
 * XREFs of CCategoryProvider_CreateInstance @ 0x18028F380
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCategoryProvider@@UEAAKXZ @ 0x18028D760 (-Release@CCategoryProvider@@UEAAKXZ.c)
 */

__int64 __fastcall CCategoryProvider_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCategoryProvider *v6; // rax
  CCategoryProvider *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCategoryProvider *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *(_QWORD *)v6 = &CCategoryProvider::`vftable'{for `ICategoryProvider'};
    *((_DWORD *)v6 + 4) = 1;
    *((_QWORD *)v6 + 1) = &CCategoryProvider::`vftable'{for `IDefCategoryProvider'};
    *((_OWORD *)v6 + 3) = 0LL;
    *((_OWORD *)v6 + 4) = 0LL;
    *((_DWORD *)v6 + 20) = 0;
    *((_QWORD *)v6 + 11) = 0LL;
    v5 = QISearch(v6, &stru_18062DED0, a2, a3);
    CCategoryProvider::Release(v7);
  }
  return v5;
}
