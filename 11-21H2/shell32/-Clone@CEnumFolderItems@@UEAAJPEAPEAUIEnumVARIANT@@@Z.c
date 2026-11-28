/*
 * XREFs of ?Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x1805B52C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z @ 0x1805B5080 (--0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z.c)
 *     ?Release@CEnumFolderItems@@UEAAKXZ @ 0x1805B56A0 (-Release@CEnumFolderItems@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumFolderItems::Clone(struct CFolderItems **this, struct IEnumVARIANT **a2)
{
  unsigned int v4; // ebx
  CEnumFolderItems *v5; // rax
  CEnumFolderItems *v6; // rax
  CEnumFolderItems *v7; // rdi

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumFolderItems *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CEnumFolderItems::CEnumFolderItems(v5, this[2]);
    v7 = v6;
    if ( v6 )
    {
      v4 = QISearch(v6, &stru_180630B50, &GUID_00020404_0000_0000_c000_000000000046, (void **)a2);
      CEnumFolderItems::Release(v7);
    }
  }
  return v4;
}
