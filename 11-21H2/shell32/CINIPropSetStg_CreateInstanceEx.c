/*
 * XREFs of CINIPropSetStg_CreateInstanceEx @ 0x18042E960
 * Callers:
 *     CINIPropSetStg_CreateInstance @ 0x18042E940 (CINIPropSetStg_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CINIPropSetStg@@UEAAKXZ @ 0x18042DC40 (-Release@CINIPropSetStg@@UEAAKXZ.c)
 */

__int64 __fastcall CINIPropSetStg_CreateInstanceEx(__int64 a1, __int64 a2, __int64 a3, const IID *a4, void **ppv)
{
  unsigned int v6; // edi
  CINIPropSetStg *v7; // rax
  CINIPropSetStg *v8; // rbx

  v6 = -2147024882;
  *ppv = 0LL;
  v7 = (CINIPropSetStg *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 5) = 0LL;
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *(_QWORD *)v7 = &CINIPropSetStg::`vftable'{for `IPersistFile'};
    *((_DWORD *)v7 + 8) = 1;
    *((_QWORD *)v7 + 1) = &CINIPropSetStg::`vftable'{for `IInitializeWithFile'};
    *((_QWORD *)v7 + 2) = &CINIPropSetStg::`vftable'{for `IPropertySetStorage'};
    *((_QWORD *)v7 + 3) = &CINIPropSetStg::`vftable'{for `IPersistPropertyBag'};
    *((_DWORD *)v7 + 9) = 2;
    v6 = QISearch(v7, &stru_18062F930, a4, ppv);
    CINIPropSetStg::Release(v8);
  }
  return v6;
}
