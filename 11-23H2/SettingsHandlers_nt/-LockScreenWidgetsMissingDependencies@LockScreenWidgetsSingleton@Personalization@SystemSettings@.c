/*
 * XREFs of ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18014C4AC
 * Callers:
 *     ?get_IsApplicable@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180157660 (-get_IsApplicable@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801576C0 (-get_IsApplicable@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180157750 (-get_IsApplicable@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801577A0 (-get_IsApplicable@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180157910 (-get_IsEnabled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z @ 0x18013EA2C (--0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z.c)
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ @ 0x18014BDC0 (-IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ.c)
 *     ?WasLockScreenWidgetsConfigured@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x180152BE8 (-WasLockScreenWidgetsConfigured@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAA_NXZ @ 0x180153884 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this)
{
  char v2; // di
  char v3; // si
  char IsEnabled; // al
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v5; // rcx
  LockScreenWidgetPackageHelperBase *started; // rax
  _QWORD v8[6]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v9[48]; // [rsp+60h] [rbp-48h] BYREF

  v2 = 0;
  v3 = 0;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480077>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55480077>::GetImpl'::`2'::impl);
  LOBYTE(v5) = *((_BYTE *)this + 168);
  if ( !IsEnabled )
    return (_BYTE)v5 == 0;
  if ( !(_BYTE)v5
    || !SystemSettings::Personalization::LockScreenWidgetsSingleton::WasLockScreenWidgetsConfigured(v5)
    && (started = (LockScreenWidgetPackageHelperBase *)StartExperiencePackageHelper::StartExperiencePackageHelper(v8),
        v3 = 1,
        !LockScreenWidgetPackageHelperBase::IsPackageInstalled(started)) )
  {
    v2 = 1;
  }
  if ( (v3 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v9);
  return v2;
}
