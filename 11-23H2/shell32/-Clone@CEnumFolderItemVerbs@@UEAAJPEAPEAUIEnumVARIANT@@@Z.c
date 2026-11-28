/*
 * XREFs of ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x18065C1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z @ 0x18065BCA0 (--0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z.c)
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x18065CD50 (-Release@CEnumFolderItemVerbs@@UEAAKXZ.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180662428 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CEnumFolderItemVerbs::Clone(struct CFolderItemVerbs **this, struct IEnumVARIANT **a2)
{
  HRESULT v4; // ebx
  CEnumFolderItemVerbs *v5; // rax
  CEnumFolderItemVerbs *v6; // rax
  CEnumFolderItemVerbs *v7; // rbp

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumFolderItemVerbs *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CEnumFolderItemVerbs::CEnumFolderItemVerbs(v5, this[4]);
    v7 = v6;
    if ( v6 )
    {
      v4 = QISearch(v6, &stru_1806E3300, &GUID_00020404_0000_0000_c000_000000000046, (void **)a2);
      CEnumFolderItemVerbs::Release(v7);
      if ( v4 >= 0 )
      {
        if ( *((_DWORD *)this + 4) )
          return (unsigned int)MakeSafeForScripting(a2);
      }
    }
  }
  return (unsigned int)v4;
}
