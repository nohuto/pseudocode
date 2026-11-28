/*
 * XREFs of CRegTreeOptions_CreateInstance @ 0x18049C590
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x180499BE0 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 */

__int64 __fastcall CRegTreeOptions_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CRegTreeOptions *v5; // rax
  CRegTreeOptions *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CRegTreeOptions *)operator new(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *(_QWORD *)v5 = &CRegTreeOptions::`vftable'{for `IRegTreeOptions'};
    *((_DWORD *)v5 + 6) = 1;
    *((_QWORD *)v5 + 1) = &CRegTreeOptions::`vftable'{for `CObjectWithSite'};
    v7 = QISearch(v5, &stru_1806E1B70, a2, a3);
    CRegTreeOptions::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
