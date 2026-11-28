/*
 * XREFs of ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180662F00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z @ 0x1806624D8 (--0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z.c)
 *     ?Release@CEnumFolderItems@@UEAAKXZ @ 0x180662B00 (-Release@CEnumFolderItems@@UEAAKXZ.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x180662FE8 (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItems::_NewEnum(CFolderItems *this, struct IUnknown **ppv)
{
  HRESULT v5; // ebx
  CEnumFolderItems *v6; // rax
  CEnumFolderItems *v7; // rax
  CEnumFolderItems *v8; // rsi

  if ( !ppv )
    return 2147942487LL;
  *ppv = 0LL;
  v5 = CFolderItems::_SecurityCheck(this);
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    v6 = (CEnumFolderItems *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = CEnumFolderItems::CEnumFolderItems(v6, this);
      v8 = v7;
      if ( v7 )
      {
        v5 = QISearch(v7, &stru_1806E3330, &GUID_00000000_0000_0000_c000_000000000046, (void **)ppv);
        CEnumFolderItems::Release(v8);
      }
    }
  }
  return (unsigned int)v5;
}
