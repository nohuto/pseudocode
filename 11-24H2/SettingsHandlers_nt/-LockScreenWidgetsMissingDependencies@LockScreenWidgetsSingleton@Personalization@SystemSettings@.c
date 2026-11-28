/*
 * XREFs of ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A94CC
 * Callers:
 *     ?get_IsApplicable@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801B6500 (-get_IsApplicable@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801B65D0 (-get_IsApplicable@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801B6670 (-get_IsApplicable@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801B66D0 (-get_IsEnabled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801B6730 (-get_IsApplicable@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Value@?$consume_Windows_Foundation_IReference@U?$IReference@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ @ 0x18018A560 (-Value@-$consume_Windows_Foundation_IReference@U-$IReference@_N@Foundation@Windows@winrt@@_N@imp.c)
 *     ??0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z @ 0x1801965C4 (--0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z.c)
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ @ 0x1801A8B78 (-IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ.c)
 *     ?LookupPolicyStateByGuid@IntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@winrt@@SA@AEBUguid@5@@Z @ 0x1801A9910 (-LookupPolicyStateByGuid@IntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@wi.c)
 *     ?WasLockScreenWidgetsConfigured@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801B2698 (-WasLockScreenWidgetsConfigured@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAA_NXZ @ 0x1801B3554 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this)
{
  char v2; // di
  char v3; // si
  __int64 *v4; // rax
  char v5; // bl
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v6; // rcx
  char v7; // al
  LockScreenWidgetPackageHelperBase *started; // rax
  _DWORD v11[8]; // [rsp+28h] [rbp-39h] BYREF
  _QWORD v12[6]; // [rsp+48h] [rbp-19h] BYREF
  void *v13; // [rsp+78h] [rbp+17h] BYREF

  v2 = 0;
  v3 = 0;
  v11[0] = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480077>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55480077>::GetImpl'::`2'::impl) )
    return *((_BYTE *)this + 232) == 0;
  v11[2] = 1619765572;
  v11[3] = 1225941739;
  v11[4] = 2081584040;
  v11[5] = -1934006134;
  v4 = (__int64 *)winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies::LookupPolicyStateByGuid((const struct winrt::guid *)v11);
  v5 = winrt::impl::consume_Windows_Foundation_IReference<winrt::Windows::Foundation::IReference<bool>,bool>::Value(v4);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v11);
  v7 = *((_BYTE *)this + 232);
  if ( v5 )
    return v7 == 0;
  if ( !v7
    || !SystemSettings::Personalization::LockScreenWidgetsSingleton::WasLockScreenWidgetsConfigured(v6)
    && (started = (LockScreenWidgetPackageHelperBase *)StartExperiencePackageHelper::StartExperiencePackageHelper(v12),
        v3 = 1,
        v11[0] = 1,
        !LockScreenWidgetPackageHelperBase::IsPackageInstalled(started)) )
  {
    v2 = 1;
  }
  if ( (v3 & 1) != 0 )
    std::wstring::_Tidy_deallocate(&v13);
  return v2;
}
