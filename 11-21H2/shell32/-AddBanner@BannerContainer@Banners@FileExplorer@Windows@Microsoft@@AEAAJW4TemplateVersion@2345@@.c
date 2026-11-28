/*
 * XREFs of ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x1805FEB54
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180027810 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@AEBQEAVElement@DirectUI@@PEAPEAV78@@Z @ 0x180027AFC (-_AddUpdateItem@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEA.c)
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x180027EFC (-Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x180039FE8 (-s_LookupEntry@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1805A9288 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x1805FE3BC (-Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805FEFD4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@details@wil@@QEAAX_N.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // esi
  char v9; // si
  int updated; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  struct DirectUI::Element *v14; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int8 v15[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = a2;
  *(_DWORD *)v15 = a2;
  v14 = 0LL;
  v4 = *(_QWORD *)(a1 + 304);
  if ( v4 )
  {
    v5 = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           v4,
           *(_DWORD *)(a1 + 292),
           v15);
    if ( *(_DWORD *)v5 == 1 )
    {
      v6 = DirectUI::Element::Add((DirectUI::Element *)a1, *(struct DirectUI::Element **)(v5 + 8));
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF4,
          (int)"shell\\shell32\\banners\\bannercontainer.cpp",
          (const char *)(unsigned int)v6);
        return v7;
      }
      goto LABEL_23;
    }
  }
  v9 = 1;
  if ( v2 != 1 )
  {
    LOBYTE(a2) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersKFMTemplate>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannersKFMTemplate>::GetImpl'::`2'::impl,
      a2);
    if ( v2 != 2 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      v11 = -2147023728;
      goto LABEL_18;
    }
    updated = Microsoft::Windows::FileExplorer::Banners::BannerKFM::Create(0LL, 0LL, &v14);
    v11 = updated;
    if ( updated < 0 )
    {
      v12 = 261LL;
      goto LABEL_17;
    }
LABEL_13:
    updated = DirectUI::Element::Add((DirectUI::Element *)a1, v14);
    v11 = updated;
    if ( updated >= 0 )
    {
      v9 = 0;
      updated = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (void **)(a1 + 288),
                  v13,
                  v15,
                  &v14);
      v11 = updated;
      if ( updated >= 0 )
      {
        v2 = *(_DWORD *)v15;
LABEL_23:
        *(_DWORD *)(a1 + 280) = v2;
        return 0LL;
      }
      v12 = 270LL;
    }
    else
    {
      v12 = 268LL;
    }
    goto LABEL_17;
  }
  updated = Microsoft::Windows::FileExplorer::Banners::BannerV1::Create(0LL, 0LL, &v14);
  v11 = updated;
  if ( updated >= 0 )
    goto LABEL_13;
  v12 = 257LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\shell32\\banners\\bannercontainer.cpp",
    (const char *)(unsigned int)updated);
LABEL_18:
  if ( v9 )
  {
    if ( v14 )
      DirectUI::Element::Destroy(v14, 1);
  }
  return v11;
}
