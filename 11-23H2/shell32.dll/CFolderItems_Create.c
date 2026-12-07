/*
 * XREFs of ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z
 * Callers:
 *     ?Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z
 *     ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z
 * Callees:
 *     ??0CFolderItems@@QEAA@PEAVCFolder@@H@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CFolderItems@@UEAAKXZ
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
