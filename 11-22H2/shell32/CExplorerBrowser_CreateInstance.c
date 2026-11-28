/*
 * XREFs of CExplorerBrowser_CreateInstance @ 0x1801AD5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1801AC940 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ??0CExplorerBrowser@@QEAA@XZ @ 0x18032AE54 (--0CExplorerBrowser@@QEAA@XZ.c)
 */

__int64 __fastcall CExplorerBrowser_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CExplorerBrowser *v6; // rax
  CExplorerBrowser *v7; // rax
  CExplorerBrowser *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CExplorerBrowser *)operator new(0x4C0uLL);
  if ( v6 )
  {
    v7 = CExplorerBrowser::CExplorerBrowser(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806DFBB0, a2, a3);
      CExplorerBrowser::Release((CExplorerBrowser *)((char *)v8 + 16));
    }
  }
  return v5;
}
