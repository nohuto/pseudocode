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
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ
 *     ?WasLockScreenWidgetsConfigured@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this)
{
  char v2; // di
  char v3; // si
  char IsEnabled; // al
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // r9d
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v8; // rcx
  LockScreenWidgetPackageHelperBase *started; // rax
  _QWORD v11[6]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v12[48]; // [rsp+60h] [rbp-48h] BYREF

  v2 = 0;
  v3 = 0;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480077>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55480077>::GetImpl'::`2'::impl);
  LOBYTE(v8) = *((_BYTE *)this + 168);
  if ( !IsEnabled )
  {
    return (_BYTE)v8 == 0;
  }
  if ( !(_BYTE)v8
    || !SystemSettings::Personalization::LockScreenWidgetsSingleton::WasLockScreenWidgetsConfigured(v8, v5, v6, v7)
    && (started = (LockScreenWidgetPackageHelperBase *)StartExperiencePackageHelper::StartExperiencePackageHelper(v11),
        v3 = 1,
        !LockScreenWidgetPackageHelperBase::IsPackageInstalled(started)) )
  {
    v2 = 1;
  }
  if ( (v3 & 1) != 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v12);
  }
  return v2;
}
