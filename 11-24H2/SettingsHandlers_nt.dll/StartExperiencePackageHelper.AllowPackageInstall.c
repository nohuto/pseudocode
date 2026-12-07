/*
 * XREFs of ?AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1
 * Callees:
 *     ??0WebExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55740385@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?IsAutomaticInstallAllowedByPolicy@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     ?IsNetworkAvailableAndNotConstrained@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ
 *     ?IsPowerSupplyAdequateForInstall@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall StartExperiencePackageHelper::AllowPackageInstall(StartExperiencePackageHelper *this)
{
  LockScreenWidgetPackageHelperBase *v2; // rcx
  LockScreenWidgetPackageHelperBase *v3; // rcx
  LockScreenWidgetPackageHelperBase *v4; // rax
  bool IsPackageInstalled; // bl
  _BYTE v7[48]; // [rsp+20h] [rbp-78h] BYREF
  void *v8; // [rsp+50h] [rbp-48h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55740385>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55740385>::GetImpl'::`2'::impl)
    && !*((_DWORD *)this + 2)
    && !LockScreenWidgetPackageHelperBase::IsAutomaticInstallAllowedByPolicy(v2)
    || !LockScreenWidgetPackageHelperBase::IsPowerSupplyAdequateForInstall(v2)
    || !LockScreenWidgetPackageHelperBase::IsNetworkAvailableAndNotConstrained(v3) )
  {
    return 0;
  }
  v4 = (LockScreenWidgetPackageHelperBase *)WebExperiencePackageHelper::WebExperiencePackageHelper(
                                              (__int64)v7,
                                              *((_DWORD *)this + 2));
  IsPackageInstalled = LockScreenWidgetPackageHelperBase::IsPackageInstalled(v4);
  std::wstring::_Tidy_deallocate(&v8);
  return IsPackageInstalled;
}
