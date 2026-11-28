/*
 * XREFs of ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x180011AE4
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800111F0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180011918 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180011A4C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x180011BE4 (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersRegistryTesting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18060267C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersRegistryTesting@@@details@wil@@QEA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PropagateBannerInitFailure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180602720 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PropagateBannerInitFailure@@@details@wil@.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Initialize(
        const unsigned __int16 **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v4; // r14d
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-68h]
  const WCHAR *v17[3]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = (int)a4;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         this + 1,
         a2,
         -1LL);
  v9 = v8;
  v10 = 0;
  if ( v8 >= 0 )
  {
    memset(v17, 0, sizeof(v17));
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v17,
            (__int64)L"%s\\%s\\%s",
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
            a2);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 104LL;
    }
    else
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)(this + 4),
              HKEY_CURRENT_USER,
              v17[0],
              (__int64)L"contentId");
      if ( v12 < 0 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersRegistryTesting>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_BannersRegistryTesting>::GetImpl'::`2'::impl,
          0LL);
        LOBYTE(v15) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_PropagateBannerInitFailure>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_PropagateBannerInitFailure>::GetImpl'::`2'::impl,
          v15,
          0LL);
        goto LABEL_7;
      }
      v11 = Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
              (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
              this[4],
              a3);
      v12 = v11;
      if ( v11 >= 0 )
      {
LABEL_8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
        return v10;
      }
      v13 = 109LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v11,
      v4);
LABEL_7:
    v10 = v12;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x66,
    (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v8,
    v16);
  return v9;
}
