/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@AEBQEAVElement@DirectUI@@PEAPEAV78@@Z @ 0x180045C94
 * Callers:
 *     ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180044C90 (-CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x1806B1934 (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x18006A038 (-s_LookupEntry@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAV.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1806B1F0C (-_RehashTable@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVE.c)
 */

int __fastcall CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4)
{
  void **v4; // rsi
  _DWORD *v6; // rdi
  unsigned __int64 v9; // rcx
  int result; // eax
  __int64 v11; // rax

  v4 = (void **)(a1 + 16);
  v6 = (_DWORD *)(a1 + 4);
  if ( *(_QWORD *)(a1 + 16)
    || ((v9 = (unsigned int)*v6, *v4 = 0LL, !is_mul_ok(v9, 0x10uLL))
      ? (result = -2147024362)
      : (result = CTLocalAllocPolicy::Alloc((void *)v9, 0x40u, 16 * v9, v4)),
        result >= 0) )
  {
    if ( *(_DWORD *)a1 <= *v6 >> 1 && *(_DWORD *)(a1 + 8) <= *v6 >> 2
      || (result = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(a1),
          result >= 0) )
    {
      v11 = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v4,
              (unsigned int)*v6,
              a3);
      if ( *(_DWORD *)v11 == 1 )
      {
        return -2147024809;
      }
      else
      {
        if ( *(_DWORD *)v11 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_DWORD *)(v11 + 4) = *a3;
        *(_QWORD *)(v11 + 8) = *a4;
        *(_DWORD *)v11 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return result;
}
