/*
 * XREFs of ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x18066267C
 * Callers:
 *     ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z @ 0x18065A8E0 (-SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z.c)
 *     ?Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z @ 0x1806612C0 (-Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFolderItems@@QEAA@PEAVCFolder@@H@Z @ 0x180662520 (--0CFolderItems@@QEAA@PEAVCFolder@@H@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x180662B60 (-Release@CFolderItems@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItems_Create(struct CFolder *a1, int a2, struct FolderItems **ppv)
{
  unsigned int v6; // ebx
  CFolderItems *v7; // rax
  CFolderItems *v8; // rax
  CFolderItems *v9; // rdi

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CFolderItems *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CFolderItems::CFolderItems(v7, a1, a2);
    v9 = v8;
    if ( v8 )
    {
      v6 = QISearch(v8, &stru_1806E3510, &GUID_744129e0_cbe5_11ce_8350_444553540000, (void **)ppv);
      CFolderItems::Release(v9);
    }
  }
  return v6;
}
