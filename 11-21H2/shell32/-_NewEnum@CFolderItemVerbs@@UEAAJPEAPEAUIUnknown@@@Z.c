/*
 * XREFs of ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1805B0170
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z @ 0x1805AED00 (--0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z.c)
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x1805AFE50 (-Release@CEnumFolderItemVerbs@@UEAAKXZ.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x1805B4FD0 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolderItemVerbs::_NewEnum(CFolderItemVerbs *this, struct IUnknown **a2)
{
  HRESULT v5; // ebx
  CEnumFolderItemVerbs *v6; // rax
  CEnumFolderItemVerbs *v7; // rax
  CEnumFolderItemVerbs *v8; // rbp

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v5 = -2147024882;
    v6 = (CEnumFolderItemVerbs *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = CEnumFolderItemVerbs::CEnumFolderItemVerbs(v6, this);
      v8 = v7;
      if ( v7 )
      {
        v5 = QISearch(v7, &stru_180630AD0, &GUID_00000000_0000_0000_c000_000000000046, (void **)a2);
        CEnumFolderItemVerbs::Release(v8);
        if ( v5 >= 0 )
        {
          if ( *((_DWORD *)this + 4) )
            return (unsigned int)MakeSafeForScripting(a2);
        }
      }
    }
  }
  return (unsigned int)v5;
}
