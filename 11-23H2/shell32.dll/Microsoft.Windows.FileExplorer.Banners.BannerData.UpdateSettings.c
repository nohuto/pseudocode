/*
 * XREFs of ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 * Callers:
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z
 * Callees:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::UpdateSettings(__int64 a1, int a2)
{
  int v4; // edx
  int v5; // edx
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 241) )
  {
    return 1LL;
  }
  if ( a2 )
  {
    v4 = a2 - 2;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 || (unsigned int)(v5 - 1) <= 1 )
      {
        Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize((Microsoft::Windows::FileExplorer::Banners::BannerSettings *)a1);
        v7 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
               (__int64)&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
               *(_DWORD *)(a1 + 204),
               v6,
               1,
               *(const WCHAR **)(a1 + 152));
        if ( v7 < 0 )
        {
          v8 = 644LL;
LABEL_13:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v8,
            (__int64)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v7);
          return (unsigned int)v7;
        }
      }
    }
    else
    {
      Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize((Microsoft::Windows::FileExplorer::Banners::BannerSettings *)a1);
      v7 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
             (__int64)&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
             *(_DWORD *)(a1 + 204),
             v9,
             0,
             *(const WCHAR **)(a1 + 152));
      if ( v7 < 0 )
      {
        v8 = 647LL;
        goto LABEL_13;
      }
    }
  }
  else
  {
    Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize((Microsoft::Windows::FileExplorer::Banners::BannerSettings *)a1);
    v7 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow(
           (RTL_SRWLOCK *)&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
           *(_DWORD *)(a1 + 204),
           *(const WCHAR **)(a1 + 32),
           *(const WCHAR **)(a1 + 152));
    if ( v7 < 0 )
    {
      v8 = 639LL;
      goto LABEL_13;
    }
  }
  return 0LL;
}
