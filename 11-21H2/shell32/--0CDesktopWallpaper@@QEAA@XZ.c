/*
 * XREFs of ??0CDesktopWallpaper@@QEAA@XZ @ 0x180053FF8
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800A395C (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180054D94 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CWallpaperRenderer@@QEAA@XZ @ 0x1800557E0 (--0CWallpaperRenderer@@QEAA@XZ.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180116D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@Q.c)
 *     ?IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ @ 0x180130708 (-IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@Z @ 0x180130A60 (-SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@.c)
 *     ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z @ 0x180130BB4 (-_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891@@@details@wil@@QEAA_NXZ @ 0x18013257C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotligh.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup@@@details@wil@@QEAA_NXZ @ 0x1801325BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup@@.c)
 */

// Hidden C++ exception states: #wind=2
CDesktopWallpaper *__fastcall CDesktopWallpaper::CDesktopWallpaper(CDesktopWallpaper *this)
{
  unsigned int v2; // edx
  CDesktopWallpaper *v3; // rcx
  CDesktopWallpaper *v4; // rcx
  int v5; // eax
  const unsigned __int16 *v6; // rdx
  bool v7; // r8
  CreativeFramework::TargetedContent::ConfigurationHelper *v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  CDesktopWallpaper *v12; // rcx
  int v14; // [rsp+20h] [rbp-238h]
  unsigned __int16 v15[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v14 = (int)this;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate2'};
  *((_QWORD *)this + 5) = 0LL;
  CWallpaperRenderer::CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  *((_QWORD *)this + 132) = 0LL;
  *((_QWORD *)this + 133) = 0LL;
  *((_QWORD *)this + 134) = 0LL;
  *((_QWORD *)this + 135) = 0LL;
  *((_QWORD *)this + 136) = 1LL;
  *((_QWORD *)this + 137) = 0LL;
  *((_BYTE *)this + 1102) = (unsigned int)ReadPolicyForWallpaper(v15, v2) != 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup>::GetImpl'::`2'::impl) )
  {
    if ( (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
       || *((_BYTE *)this + 1102)
       || SHRestricted(REST_NOCHANGINGWALLPAPER)
       || !CDesktopWallpaper::IsDesktopSpotlightAllowedByPolicy(v3))
      && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891>::GetImpl'::`2'::impl) )
    {
      v5 = CDesktopWallpaper::_DisableSpotlightCollectionHelper(v4, 0);
      v8 = retaddr;
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x81,
          (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v5,
          v14);
      v9 = CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabledNoThrow(v8, v6, v7);
      v10 = retaddr;
      if ( v9 < 0 )
      {
        v11 = 130LL;
LABEL_17:
        wil::details::in1diag3::_Log_Hr(
          v10,
          (void *)v11,
          (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v9,
          v14);
      }
    }
  }
  else if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
         || *((_BYTE *)this + 1102)
         || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891>::GetImpl'::`2'::impl) )
    {
      v9 = CDesktopWallpaper::_DisableSpotlightCollectionHelper(v12, 0);
      v10 = retaddr;
      if ( v9 < 0 )
      {
        v11 = 138LL;
        goto LABEL_17;
      }
    }
  }
  return this;
}
