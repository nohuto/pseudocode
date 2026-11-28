/*
 * XREFs of CShellSearchExt_CreateInstance @ 0x180416AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x1804168E0 (-Release@CShellSearchExt@@UEAAKXZ.c)
 */

__int64 __fastcall CShellSearchExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CShellSearchExt *v5; // rax
  CShellSearchExt *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CShellSearchExt *)operator new(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 3) = 0LL;
    *(_QWORD *)v5 = &CShellSearchExt::`vftable'{for `IContextMenu'};
    *((_DWORD *)v5 + 4) = 1;
    *((_QWORD *)v5 + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
    v7 = QISearch(v5, &stru_18062F780, a2, a3);
    CShellSearchExt::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
