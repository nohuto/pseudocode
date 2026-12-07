/*
 * XREFs of ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0CWallpaperRenderer@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverControl@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentTheme@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z
 *     ?IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ
 *     ?IsDesktopSpotlightDisabledByPolicy@@YA_NXZ
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     __security_check_cookie
 *     LogCurrentTheme
 */

// Hidden C++ exception states: #wind=3
CDesktopWallpaper *__fastcall CDesktopWallpaper::CDesktopWallpaper(CDesktopWallpaper *this, HWND a2)
{
  int *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  CDesktopWallpaper *v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  CDesktopWallpaper *v12; // rcx
  int v13; // eax
  const unsigned __int16 *v14; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v15; // rcx
  HKEY phkResult; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v18[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate2'};
  *((_QWORD *)this + 5) = 0LL;
  CWallpaperRenderer::CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  *((_QWORD *)this + 132) = 0LL;
  *((_QWORD *)this + 133) = 0LL;
  *((_QWORD *)this + 134) = a2;
  *((_QWORD *)this + 135) = 0LL;
  *((_QWORD *)this + 136) = 0LL;
  *((_QWORD *)this + 137) = 1LL;
  *((_DWORD *)this + 276) = 0;
  *(_QWORD *)((char *)this + 1108) = 0LL;
  *((_BYTE *)this + 1110) = (unsigned int)ReadPolicyForWallpaper(v18, 0x104u) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u,
    v4);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
         v5,
         v6,
         v7) )
  {
    if ( IsDesktopSpotlightDisabledByPolicy((__int64)v8) )
    {
      v9 = _RemoveDesktopSpotlightIcon(0);
      v10 = retaddr;
      if ( v9 < 0 )
      {
        v11 = 212LL;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(
          v10,
          v11,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v9);
      }
    }
  }
  else if ( !CDesktopWallpaper::IsDesktopSpotlightAllowedByPolicy(v8) )
  {
    v13 = CDesktopWallpaper::_DisableSpotlightCollectionHelper(v12, 0);
    v15 = retaddr;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        217LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v13);
    }
    v9 = CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabledNoThrow(v15, v14);
    v10 = retaddr;
    if ( v9 < 0 )
    {
      v11 = 218LL;
      goto LABEL_10;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverControl>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverControl>::GetImpl'::`2'::impl) )
  {
    phkResult = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    if ( !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
            0,
            0x20019u,
            &phkResult) )
    {
      SHRegSetString(
        HKEY_CURRENT_USER,
        L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
        L"InfoTip",
        (BYTE *)&pszStart);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&phkResult);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentTheme>::GetImpl'::`2'::impl) )
  {
    LogCurrentTheme();
  }
  return this;
}
