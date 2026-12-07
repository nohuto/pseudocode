/*
 * XREFs of ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@AEBQEAVElement@DirectUI@@PEAPEAV78@@Z
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     wil::details::lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___::_lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(
        __int64 a1,
        int a2,
        __int64 a3,
        int *a4)
{
  int v4; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // esi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  struct DirectUI::Element *v14; // rdx
  __int64 v15; // rdx
  int updated; // eax
  struct DirectUI::Element **v17; // [rsp+30h] [rbp-30h] BYREF
  char v18; // [rsp+38h] [rbp-28h]
  struct DirectUI::Element *v19; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int8 v20[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = a2;
  *(_DWORD *)v20 = a2;
  v19 = 0LL;
  v6 = *(_QWORD *)(a1 + 304);
  if ( v6 )
  {
    v7 = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           v6,
           *(_DWORD *)(a1 + 292),
           v20);
    if ( *(_DWORD *)v7 == 1 )
    {
      v8 = DirectUI::Element::Add(a1, *(_QWORD *)(v7 + 8));
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          244LL,
          (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
          (const char *)(unsigned int)v8);
        return v9;
      }
      goto LABEL_22;
    }
  }
  v17 = &v19;
  v18 = 1;
  if ( v4 == 1 )
  {
    v11 = Microsoft::Windows::FileExplorer::Banners::BannerV1::Create(0LL, 0LL, &v19);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 257LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)v11);
LABEL_15:
      wil::details::lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___::_lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___(
        (__int64)&v17,
        (__int64)v14);
      return v12;
    }
LABEL_11:
    v14 = v19;
    goto LABEL_12;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersKFMTemplate>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BannersKFMTemplate>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( v4 == 2 )
  {
    v11 = Microsoft::Windows::FileExplorer::Banners::BannerKFM::Create(0LL, 0LL, &v19);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 261LL;
      goto LABEL_14;
    }
    goto LABEL_11;
  }
  MicrosoftTelemetryAssertTriggeredNoArgs();
  v14 = v19;
  if ( !v19 )
  {
    v12 = -2147023728;
    goto LABEL_15;
  }
LABEL_12:
  v11 = DirectUI::Element::Add(a1, (__int64)v14);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 268LL;
    goto LABEL_14;
  }
  v18 = 0;
  updated = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              a1 + 288,
              v15,
              v20,
              &v19);
  v12 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      270LL,
      (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
      (const char *)(unsigned int)updated);
    return v12;
  }
  v4 = *(_DWORD *)v20;
LABEL_22:
  *(_DWORD *)(a1 + 280) = v4;
  return 0LL;
}
