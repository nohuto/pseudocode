/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@PEAPEAV23456@@Z @ 0x180602F98
 * Callers:
 *     ?AddItem@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x180600288 (-AddItem@-$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensi.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1806031DC (-_RehashTable@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCa.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180603458 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCC.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 result; // rax
  void **v5; // rdi
  unsigned __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rax

  result = 0LL;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v9 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x18uLL) )
      result = CTLocalAllocPolicy::Alloc(a1, 64, 24 * v9, v5);
    else
      result = 2147942934LL;
  }
  if ( (int)result >= 0 )
  {
    v10 = *((unsigned int *)a1 + 1);
    if ( *(_DWORD *)a1 <= *((_DWORD *)a1 + 1) >> 1 )
    {
      if ( *((_DWORD *)a1 + 2) <= (unsigned int)v10 >> 2 )
      {
LABEL_10:
        v11 = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                *v5,
                *((unsigned int *)a1 + 1),
                a3);
        if ( *(_DWORD *)v11 == 1 )
          return 2147942487LL;
        if ( *(_DWORD *)v11 == 2 )
          --*((_DWORD *)a1 + 2);
        *(_QWORD *)(v11 + 8) = *a3;
        *(_QWORD *)(v11 + 16) = *a4;
        *(_DWORD *)v11 = 1;
        ++*(_DWORD *)a1;
        return 0LL;
      }
    }
    else
    {
      v10 = (unsigned int)(2 * v10 - 1);
    }
    result = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v10);
    if ( (int)result < 0 )
      return result;
    goto LABEL_10;
  }
  return result;
}
