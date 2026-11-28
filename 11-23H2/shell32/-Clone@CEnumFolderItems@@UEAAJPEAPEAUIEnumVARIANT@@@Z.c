/*
 * XREFs of ?Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x180662720
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z @ 0x1806624D8 (--0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z.c)
 *     ?Release@CEnumFolderItems@@UEAAKXZ @ 0x180662B00 (-Release@CEnumFolderItems@@UEAAKXZ.c)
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
      v4 = QISearch(v6, &stru_1806E3330, &GUID_00020404_0000_0000_c000_000000000046, (void **)a2);
      CEnumFolderItems::Release(v7);
    }
  }
  return v4;
}
