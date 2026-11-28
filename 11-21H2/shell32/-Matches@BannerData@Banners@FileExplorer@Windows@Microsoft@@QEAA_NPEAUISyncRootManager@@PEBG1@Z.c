/*
 * XREFs of ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x180601A64
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x1800061C0 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 * Callees:
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x180007BE8 (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x180037AC8 (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x180600A88 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1806025C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  char v8; // bl
  WCHAR **v9; // rsi
  __int64 v10; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v11; // rcx
  WCHAR **v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // eax
  void **p_lpString2; // rcx
  int v17; // ebx
  __int64 v18; // rax
  PWSTR ppszPath; // [rsp+30h] [rbp-58h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-50h] BYREF

  v8 = 0;
  if ( !*((_BYTE *)this + 304) )
  {
    v9 = (WCHAR **)*((_QWORD *)this + 25);
    v10 = *((_QWORD *)this + 26);
    v11 = (Microsoft::Windows::FileExplorer::Banners::BannerSettings *)(3 * v10);
    v12 = &v9[3 * v10];
    while ( 1 )
    {
      if ( v9 == v12 )
        return v8;
      if ( *((_BYTE *)this + 233) )
      {
        Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(v11);
        if ( Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
               &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
               *((_DWORD *)this + 49),
               *((const WCHAR **)this + 4),
               *((_QWORD *)this + 19)) )
        {
          break;
        }
      }
      if ( a3 )
      {
        v17 = *((_BYTE *)this + 193) != 0 ? 10 : 2;
        if ( ((unsigned int)PathComparePaths(*v9, a3) & v17) == 0 )
        {
          v8 = 0;
          goto LABEL_13;
        }
        v18 = *(_QWORD *)a2;
        lpString2 = 0LL;
        v8 = (*(int (__fastcall **)(struct ISyncRootManager *, _QWORD, _QWORD, LPCWCH *))(v18 + 136))(
               a2,
               *((_QWORD *)this + 1),
               0LL,
               &lpString2) >= 0
          && (PathComparePaths((WCHAR *)lpString2, *v9) & 0xA) != 0;
        p_lpString2 = (void **)&lpString2;
LABEL_11:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(p_lpString2);
      }
LABEL_12:
      if ( v8 )
        goto LABEL_28;
LABEL_13:
      v9 += 3;
    }
    LOBYTE(v14) = 3;
    v8 = 1;
    LOBYTE(v13) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      v13,
      v14);
    if ( !*((_BYTE *)this + 232) || !a3 )
    {
      if ( CompareStringOrdinal(*((LPCWCH *)this + 19), -1, L"systemRoot", -1, 1) == 2 )
      {
        v8 = IsDefaultNavigationTarget(a4);
      }
      else
      {
        if ( CompareStringOrdinal(*v9, -1, a4, -1, 1) == 2 )
        {
LABEL_28:
          _InterlockedIncrement((volatile signed __int32 *)this + 65);
          return v8;
        }
        v8 = 0;
      }
      goto LABEL_12;
    }
    ppszPath = 0LL;
    SHGetKnownFolderPath(&FOLDERID_Desktop, 0, 0LL, &ppszPath);
    v15 = PathComparePaths(ppszPath, a3) & 4;
    if ( !v15 || ((v15 - 1LL) & v15) != 0 )
      v8 = 0;
    p_lpString2 = (void **)&ppszPath;
    goto LABEL_11;
  }
  return v8;
}
