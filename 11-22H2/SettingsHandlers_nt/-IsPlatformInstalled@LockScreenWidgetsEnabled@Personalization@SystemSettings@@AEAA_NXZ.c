/*
 * XREFs of ?IsPlatformInstalled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x18014C240
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x18013E5A8 (--0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$LockScreenWidgetsPlatformPresent@AEB_N@PersonalizeSettingsTelemetry@@SAXAEB_N@Z @ 0x18013786C (--$LockScreenWidgetsPlatformPresent@AEB_N@PersonalizeSettingsTelemetry@@SAXAEB_N@Z.c)
 *     ??0WidgetPlatformPackageHelper@@QEAA@W4PackageInstallScenario@@@Z @ 0x18013EB88 (--0WidgetPlatformPackageHelper@@QEAA@W4PackageInstallScenario@@@Z.c)
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ @ 0x18014BDC0 (-IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::IsPlatformInstalled(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  LockScreenWidgetPackageHelperBase *v1; // rax
  bool IsPackageInstalled; // bl
  char v4[16]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v5[6]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v6[48]; // [rsp+60h] [rbp-48h] BYREF

  v1 = (LockScreenWidgetPackageHelperBase *)WidgetPlatformPackageHelper::WidgetPlatformPackageHelper(v5);
  IsPackageInstalled = LockScreenWidgetPackageHelperBase::IsPackageInstalled(v1);
  v4[0] = IsPackageInstalled;
  std::wstring::_Tidy_deallocate((__int64)v6);
  PersonalizeSettingsTelemetry::LockScreenWidgetsPlatformPresent<bool const &>(v4);
  return IsPackageInstalled;
}
