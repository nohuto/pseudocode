/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@AEBQEAVElement@DirectUI@@PEAPEAV78@@Z @ 0x180027AFC
 * Callers:
 *     ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180027A00 (-CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x1805FEB54 (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x180039FE8 (-s_LookupEntry@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAV.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805FF07C (-_RehashTable@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVE.c)
 */

int __fastcall CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4)
{
  int result; // eax
  void **v5; // rdi
  unsigned __int64 v9; // rdx
  __int64 v10; // rax

  result = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v9 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x10uLL) )
      result = CTLocalAllocPolicy::Alloc(a1, 0x40u, 16 * v9, v5);
    else
      result = -2147024362;
  }
  if ( result >= 0 )
  {
    if ( *(_DWORD *)a1 <= *((_DWORD *)a1 + 1) >> 1 && *((_DWORD *)a1 + 2) <= *((_DWORD *)a1 + 1) >> 2
      || (result = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(a1),
          result >= 0) )
    {
      v10 = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v5,
              *((unsigned int *)a1 + 1),
              a3);
      if ( *(_DWORD *)v10 == 1 )
      {
        return -2147024809;
      }
      else
      {
        if ( *(_DWORD *)v10 == 2 )
          --*((_DWORD *)a1 + 2);
        *(_DWORD *)(v10 + 4) = *a3;
        *(_QWORD *)(v10 + 8) = *a4;
        *(_DWORD *)v10 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return result;
}
