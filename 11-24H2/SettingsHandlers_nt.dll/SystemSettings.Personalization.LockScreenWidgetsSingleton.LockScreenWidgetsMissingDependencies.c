/*
 * XREFs of ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsApplicable@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ??0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ
 *     ?LookupPolicyStateByGuid@IntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@winrt@@SA@AEBUguid@5@@Z
 *     ?Value@?$consume_Windows_Foundation_IReference@U?$IReference@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 *     ?WasLockScreenWidgetsConfigured@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this)
{
  char v2; // di
  char v3; // si
  __int64 *v4; // rax
  char v5; // bl
  __int64 v6; // rdx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // r9d
  char v10; // al
  LockScreenWidgetPackageHelperBase *started; // rax
  int v14; // [rsp+28h] [rbp-39h] BYREF
  __int128 v15; // [rsp+30h] [rbp-31h] BYREF
  _QWORD v16[6]; // [rsp+48h] [rbp-19h] BYREF
  void *v17; // [rsp+78h] [rbp+17h] BYREF

  v2 = 0;
  v3 = 0;
  v14 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480077>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55480077>::GetImpl'::`2'::impl) )
  {
    return *((_BYTE *)this + 232) == 0;
  }
  *(_QWORD *)&v15 = 0x491262EB608BA944LL;
  *((_QWORD *)&v15 + 1) = 0x8CB9688A7C1273A8uLL;
  v4 = (__int64 *)winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies::LookupPolicyStateByGuid(
                    (const struct winrt::guid *)&v14,
                    &v15);
  v5 = winrt::impl::consume_Windows_Foundation_IReference<winrt::Windows::Foundation::IReference<bool>,bool>::Value(v4);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v14);
  v10 = *((_BYTE *)this + 232);
  if ( v5 )
  {
    return v10 == 0;
  }
  if ( !v10
    || !SystemSettings::Personalization::LockScreenWidgetsSingleton::WasLockScreenWidgetsConfigured(v7, v6, v8, v9)
    && (started = (LockScreenWidgetPackageHelperBase *)StartExperiencePackageHelper::StartExperiencePackageHelper(v16),
        v3 = 1,
        v14 = 1,
        !LockScreenWidgetPackageHelperBase::IsPackageInstalled(started)) )
  {
    v2 = 1;
  }
  if ( (v3 & 1) != 0 )
  {
    std::wstring::_Tidy_deallocate(&v17);
  }
  return v2;
}
