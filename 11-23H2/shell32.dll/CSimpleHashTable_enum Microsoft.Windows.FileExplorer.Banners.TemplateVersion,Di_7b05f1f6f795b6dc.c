/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@AEBQEAVElement@DirectUI@@PEAPEAV78@@Z
 * Callers:
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z
 *     ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z
 */

__int64 __fastcall CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        _QWORD *a4)
{
  __int64 *v4; // rsi
  unsigned int *v6; // rdi
  unsigned __int64 v9; // rcx
  __int64 result; // rax
  unsigned int v11; // edx
  __int64 v12; // rax

  v4 = (__int64 *)(a1 + 16);
  v6 = (unsigned int *)(a1 + 4);
  if ( *(_QWORD *)(a1 + 16)
    || ((v9 = *v6, *v4 = 0LL, !is_mul_ok(v9, 0x10uLL))
      ? (result = 2147942934LL)
      : (result = CTLocalAllocPolicy::Alloc((void *)v9, 64, 16 * v9, (void **)v4)),
        (int)result >= 0) )
  {
    v11 = *v6;
    if ( *(_DWORD *)a1 > *v6 >> 1 )
    {
      v11 = 2 * v11 - 1;
    }
    else if ( *(_DWORD *)(a1 + 8) <= v11 >> 2 )
    {
LABEL_7:
      v12 = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v4,
              *v6,
              a3);
      if ( *(_DWORD *)v12 == 1 )
      {
        return 2147942487LL;
      }
      if ( *(_DWORD *)v12 == 2 )
      {
        --*(_DWORD *)(a1 + 8);
      }
      *(_DWORD *)(v12 + 4) = *(_DWORD *)a3;
      *(_QWORD *)(v12 + 8) = *a4;
      *(_DWORD *)v12 = 1;
      ++*(_DWORD *)a1;
      return 0LL;
    }
    result = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v11);
    if ( (int)result < 0 )
    {
      return result;
    }
    goto LABEL_7;
  }
  return result;
}
