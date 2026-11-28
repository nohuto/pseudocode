/*
 * XREFs of CMountPointRename_CreateInstance @ 0x180446D50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CMountPointRename@@UEAAKXZ @ 0x1804434A0 (-Release@CMountPointRename@@UEAAKXZ.c)
 */

__int64 __fastcall CMountPointRename_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CMountPointRename::`vftable';
    v5 = QISearch(v6, &`CMountPointRename::QueryInterface'::`2'::qit, a2, a3);
    CMountPointRename::Release((CMountPointRename *)v6);
  }
  return v5;
}
