/*
 * XREFs of CShellFolderView_CreateInstance @ 0x180051360
 * Callers:
 *     <none>
 * Callees:
 *     ??0CShellFolderView@@QEAA@XZ @ 0x180051488 (--0CShellFolderView@@QEAA@XZ.c)
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x180051610 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CShellFolderView_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CShellFolderView *v6; // rax
  CShellFolderView *v7; // rax
  CShellFolderView *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CShellFolderView *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CShellFolderView::CShellFolderView(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806CA910, a2, a3);
      CShellFolderView::Release(v8);
    }
  }
  return v5;
}
