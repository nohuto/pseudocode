/*
 * XREFs of ?GetWallpaper@CVirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ
 *     ??1ProtocolLauncherInfo@StateRepository@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?DesktopSpotlightStatus@?$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings@UIUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetWallpaperInternal@CVirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktop::GetWallpaper(CVirtualDesktop *this, HSTRING *a2, __int64 a3, __int64 a4)
{
  HSTRING *v4; // rsi
  CVirtualDesktop *v5; // r14
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  unsigned int v10; // edi
  int v13; // eax
  int WallpaperInternal; // eax
  char v15[4]; // [rsp+20h] [rbp-268h] BYREF
  int v16; // [rsp+24h] [rbp-264h] BYREF
  int v17; // [rsp+28h] [rbp-260h] BYREF
  struct IUnknown v18; // [rsp+30h] [rbp-258h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-250h] BYREF
  CVirtualDesktop *v20; // [rsp+40h] [rbp-248h]
  HSTRING *v21; // [rsp+48h] [rbp-240h]
  _WORD pvParam[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v4 = a2;
  v5 = this;
  v20 = this;
  v21 = a2;
  *a2 = 0LL;
  v16 = 0;
  v6 = wil::wnf_query_nothrow<int>(&WNF_SHEL_DESKTOP_BACKGROUND_SET_TO_SLIDESHOW, v15, &v16, a4);
  v10 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      120LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
      (const char *)(unsigned int)v6);
    return v10;
  }
  if ( !v16 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
           v7,
           v8,
           v9) )
    {
      try
      {
        winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(&v18);
        v13 = winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus((__int64 *)&v18);
      }
      catch ( ... )
      {
        v5 = v20;
        v4 = v21;
        goto LABEL_10;
      }
      if ( v13 == 1 )
      {
        winrt::Windows::Internal::StateRepository::ProtocolLauncherInfo::~ProtocolLauncherInfo((winrt::Windows::Foundation::IUnknown *)&v18);
        return 0LL;
      }
      winrt::Windows::Internal::StateRepository::ProtocolLauncherInfo::~ProtocolLauncherInfo((winrt::Windows::Foundation::IUnknown *)&v18);
    }
LABEL_10:
    memset_0(pvParam, 0, 0x208uLL);
    SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
    if ( pvParam[0] )
    {
      v17 = 0;
      SystemParametersInfoW(0x1040u, 0, &v17, 0);
      if ( !v17 )
      {
        (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)v5 + 10) + 24LL))(*((_QWORD *)v5 + 10), &SRWLock);
        WallpaperInternal = CVirtualDesktop::GetWallpaperInternal((HSTRING *)v5 + 2, v4);
        v10 = WallpaperInternal;
        if ( WallpaperInternal < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            161LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
            (const char *)(unsigned int)WallpaperInternal);
          if ( SRWLock )
          {
            ReleaseSRWLockShared(SRWLock);
          }
          return v10;
        }
        if ( SRWLock )
        {
          ReleaseSRWLockShared(SRWLock);
        }
      }
    }
  }
  return 0LL;
}
