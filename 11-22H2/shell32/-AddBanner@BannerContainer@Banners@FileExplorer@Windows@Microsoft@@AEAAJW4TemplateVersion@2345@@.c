/*
 * XREFs of ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x1806B1934
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800455E0 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x180045BE4 (-Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@AEBQEAVElement@DirectUI@@PEAPEAV78@@Z @ 0x180045C94 (-_AddUpdateItem@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEA.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x18006A038 (-s_LookupEntry@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180657350 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x1806B0E64 (-Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67.c)
 *     wil::details::lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___::_lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___ @ 0x1806B1900 (wil--details--lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___--_lambda_call__lambda_5d63.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1806B1E54 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@details@wil@@QEAAX_N.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // esi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  struct DirectUI::Element *v12; // rdx
  __int64 v13; // rdx
  int updated; // eax
  struct DirectUI::Element **v15; // [rsp+30h] [rbp-30h] BYREF
  char v16; // [rsp+38h] [rbp-28h]
  struct DirectUI::Element *v17; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int8 v18[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = a2;
  *(_DWORD *)v18 = a2;
  v17 = 0LL;
  v4 = *(_QWORD *)(a1 + 304);
  if ( v4 )
  {
    v5 = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           v4,
           *(_DWORD *)(a1 + 292),
           v18);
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
      goto LABEL_22;
    }
  }
  v15 = &v17;
  v16 = 1;
  if ( v2 == 1 )
  {
    v9 = Microsoft::Windows::FileExplorer::Banners::BannerV1::Create(0LL, 0LL, &v17);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 257LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)v9);
LABEL_15:
      wil::details::lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___::_lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___((__int64)&v15);
      return v10;
    }
LABEL_11:
    v12 = v17;
    goto LABEL_12;
  }
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersKFMTemplate>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_BannersKFMTemplate>::GetImpl'::`2'::impl,
    a2);
  if ( v2 == 2 )
  {
    v9 = Microsoft::Windows::FileExplorer::Banners::BannerKFM::Create(0LL, 0LL, &v17);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 261LL;
      goto LABEL_14;
    }
    goto LABEL_11;
  }
  MicrosoftTelemetryAssertTriggeredNoArgs();
  v12 = v17;
  if ( !v17 )
  {
    v10 = -2147023728;
    goto LABEL_15;
  }
LABEL_12:
  v9 = DirectUI::Element::Add((DirectUI::Element *)a1, v12);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 268LL;
    goto LABEL_14;
  }
  v16 = 0;
  updated = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              a1 + 288,
              v13,
              v18,
              &v17);
  v10 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (int)"shell\\shell32\\banners\\bannercontainer.cpp",
      (const char *)(unsigned int)updated);
    return v10;
  }
  v2 = *(_DWORD *)v18;
LABEL_22:
  *(_DWORD *)(a1 + 280) = v2;
  return 0LL;
}
