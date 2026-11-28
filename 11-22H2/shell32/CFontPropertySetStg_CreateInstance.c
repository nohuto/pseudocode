/*
 * XREFs of CFontPropertySetStg_CreateInstance @ 0x1804CD0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1804CB7D0 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 */

__int64 __fastcall CFontPropertySetStg_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CFontPropertySetStg *v6; // rax
  CFontPropertySetStg *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFontPropertySetStg *)operator new(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 7) = 0;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *(_QWORD *)v6 = &CFontPropertySetStg::`vftable'{for `IPropertySetStorage'};
    *((_DWORD *)v6 + 6) = 1;
    *((_QWORD *)v6 + 1) = &CFontPropertySetStg::`vftable'{for `IPropertyStore'};
    *((_QWORD *)v6 + 2) = &CFontPropertySetStg::`vftable'{for `IInitializeWithFile'};
    v5 = QISearch(v6, &stru_1806E1F70, a2, a3);
    CFontPropertySetStg::Release(v7);
  }
  return v5;
}
