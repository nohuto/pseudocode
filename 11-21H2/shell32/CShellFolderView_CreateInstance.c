/*
 * XREFs of CShellFolderView_CreateInstance @ 0x1800EE670
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x1800EE730 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ??0CShellFolderView@@QEAA@XZ @ 0x1800EE764 (--0CShellFolderView@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
      v5 = QISearch(v7, &stru_1806258A0, a2, a3);
      CShellFolderView::Release(v8);
    }
  }
  return v5;
}
