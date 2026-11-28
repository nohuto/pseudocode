/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@PEAPEAV23456@@Z @ 0x1806B5650
 * Callers:
 *     ?AddItem@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x1806B26A8 (-AddItem@-$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensi.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1806B58A0 (-_RehashTable@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCa.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1806B5B70 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCC.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  void **v4; // rsi
  _DWORD *v6; // rdi
  unsigned __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rax

  v4 = (void **)(a1 + 16);
  v6 = (_DWORD *)(a1 + 4);
  if ( *(_QWORD *)(a1 + 16)
    || ((v9 = (unsigned int)*v6, *v4 = 0LL, !is_mul_ok(v9, 0x18uLL))
      ? (result = 2147942934LL)
      : (result = CTLocalAllocPolicy::Alloc((void *)v9, 64, 24 * v9, v4)),
        (int)result >= 0) )
  {
    v11 = (unsigned int)*v6;
    if ( *(_DWORD *)a1 <= *v6 >> 1 )
    {
      if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v11 >> 2 )
      {
LABEL_10:
        v12 = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                *v4,
                (unsigned int)*v6,
                a3);
        if ( *(_DWORD *)v12 == 1 )
          return 2147942487LL;
        if ( *(_DWORD *)v12 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_QWORD *)(v12 + 8) = *a3;
        *(_QWORD *)(v12 + 16) = *a4;
        *(_DWORD *)v12 = 1;
        ++*(_DWORD *)a1;
        return 0LL;
      }
    }
    else
    {
      v11 = (unsigned int)(2 * v11 - 1);
    }
    result = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v11);
    if ( (int)result < 0 )
      return result;
    goto LABEL_10;
  }
  return result;
}
