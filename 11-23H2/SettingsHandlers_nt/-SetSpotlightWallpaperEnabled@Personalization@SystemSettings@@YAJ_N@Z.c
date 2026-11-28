/*
 * XREFs of ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x180184AB8
 * Callers:
 *     ?Invoke@EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18010C470 (-Invoke@EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x1801138B4 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003515C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18006F00C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ @ 0x1800F7170 (--0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?DesktopSpotlightStatus@?$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings@UIUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F97C4 (-DesktopSpotlightStatus@-$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSetti.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ @ 0x180101378 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil.c)
 *     ?NotifySubscriptionForUpdates@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG@Z @ 0x18012B2FC (-NotifySubscriptionForUpdates@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG@Z.c)
 *     ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z @ 0x18012BB18 (-SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z.c)
 *     ?BackgroundFitChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180180CB4 (-BackgroundFitChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?DesktopSpotlightStatus@?$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings@UIUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW40UserProfile@System@WindowsUdk@3@@Z @ 0x180182A68 (-DesktopSpotlightStatus@-$consume_WindowsUdk_System_UserProfile_IUserProfilePersona_ea_180182A68.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180183F7C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180184A1C (-SetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_WALLPAPER_POS.c)
 *     ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z @ 0x180184FAC (-SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV-$ComPtr@UIDesktopWallpaperPriv.c)
 *     ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ @ 0x18018580C (-TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightWallpaperFitNotSetToFill@@@details@wil@@QEAA_NXZ @ 0x180185A14 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightWallpaperFitNotSe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::SetSpotlightWallpaperEnabled(SystemSettings::Personalization *this)
{
  char v1; // di
  HRESULT v2; // eax
  int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  int v9; // eax
  SystemSettings::Personalization::CBackgroundSingleton *v10; // rcx
  unsigned int v11; // ebx
  int v12; // ebx
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  SystemSettings::Personalization::CBackgroundSingleton *v17; // rcx
  int v18; // eax
  const char *v19; // r9
  wil *v20; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY phkResult; // [rsp+48h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  v1 = (char)this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_DesktopWallpaper, 0LL, 4u, &GUID_f7949936_6736_4411_8af8_00b292658bc0, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 262LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)v4);
    goto LABEL_38;
  }
  if ( !v1 )
  {
    v18 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 208LL))(ppv);
    v3 = v18;
    if ( v18 < 0 )
    {
      v4 = (unsigned int)v18;
      v5 = 336LL;
      goto LABEL_30;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl) )
    {
      try
      {
        PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperEnabled - Undocked - disable");
        winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings((struct IUnknown *)&hKey);
        if ( (unsigned int)winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus((__int64 *)&hKey) != 2 )
        {
          LODWORD(phkResult) = 0;
          winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus(
            &hKey,
            (unsigned int *)&phkResult);
        }
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&hKey);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x15F,
          (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
          v19);
        LODWORD(phkResult) = wil::ResultFromCaughtException(v20);
        v3 = (int)phkResult;
        goto LABEL_38;
      }
    }
    else
    {
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(L"Desktop", 0LL);
    }
    goto LABEL_37;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl) )
  {
    PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperEnabled - Undocked - enable");
    winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings((struct IUnknown *)&hKey);
    if ( (unsigned int)winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus((__int64 *)&hKey) == 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x112,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
        (const char *)0x80004005LL);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&hKey);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return 2147500037LL;
    }
    LODWORD(phkResult) = 1;
    winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus(
      &hKey,
      (unsigned int *)&phkResult);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightWallpaperFitNotSetToFill>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightWallpaperFitNotSetToFill>::GetImpl'::`2'::impl) )
    {
      phkResult = 0LL;
      v7 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize((LPVOID *)&phkResult);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x119,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phkResult);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&hKey);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return v8;
      }
      v9 = SystemSettings::Personalization::DesktopWallpaperHelper::SetPosition((__int64 *)&phkResult);
      v11 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phkResult);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&hKey);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return v11;
      }
      SystemSettings::Personalization::CBackgroundSingleton::BackgroundFitChanged(v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phkResult);
    }
    phkResult = (HKEY)ppv;
    if ( ppv )
      (*(void (**)(void))(*(_QWORD *)ppv + 8LL))();
    v12 = SystemSettings::Personalization::SetSpotlightWallpaperHelper(&phkResult);
    if ( v12 < 0 )
    {
      PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperEnabled - Undocked - Delete wallpaper registry");
      phkResult = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &phkResult,
        0LL);
      RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 2u, &phkResult);
      RegDeleteValueW(phkResult, L"Wallpaper");
      RegSetValueExW(phkResult, L"Wallpaper", 0, 1u, (const BYTE *)&pszDefault, 0);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&hKey);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return (unsigned int)v12;
    }
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&hKey);
    goto LABEL_37;
  }
  phkResult = (HKEY)ppv;
  if ( ppv )
    (*(void (**)(void))(*(_QWORD *)ppv + 8LL))();
  v3 = SystemSettings::Personalization::SetSpotlightWallpaperHelper(&phkResult);
  if ( v3 < 0 )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 2u, &hKey);
    RegDeleteValueW(hKey, L"Wallpaper");
    RegSetValueExW(hKey, L"Wallpaper", 0, 1u, (const BYTE *)&pszDefault, 0);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    goto LABEL_38;
  }
  LOBYTE(v13) = 1;
  CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(L"Desktop", v13);
  CreativeFramework::TargetedContent::ConfigurationHelper::NotifySubscriptionForUpdates(L"Desktop", v14);
  phkResult = 0LL;
  v15 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize((LPVOID *)&phkResult);
  v3 = v15;
  if ( v15 >= 0 )
  {
    v15 = SystemSettings::Personalization::DesktopWallpaperHelper::SetPosition((__int64 *)&phkResult);
    v3 = v15;
    if ( v15 < 0 )
    {
      v16 = 319LL;
      goto LABEL_23;
    }
    SystemSettings::Personalization::CBackgroundSingleton::BackgroundFitChanged(v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phkResult);
LABEL_37:
    v3 = 0;
    goto LABEL_38;
  }
  v16 = 318LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
    (const char *)(unsigned int)v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phkResult);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
