/*
 * XREFs of ?WasLockScreenWidgetsConfigured@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801B2698
 * Callers:
 *     ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A94CC (-LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180099890 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z @ 0x1801965C4 (--0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z.c)
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z @ 0x1801B27B0 (-WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z.c)
 */

char __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::WasLockScreenWidgetsConfigured(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  char v4; // bl
  unsigned int v5; // r9d
  LockScreenWidgetPackageHelperBase *v6; // rcx
  int v8; // [rsp+30h] [rbp-88h] BYREF
  int v9[3]; // [rsp+34h] [rbp-84h] BYREF
  _QWORD v10[6]; // [rsp+40h] [rbp-78h] BYREF
  void *v11; // [rsp+70h] [rbp-48h] BYREF

  v4 = 0;
  v9[0] = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Dsh\\Widgets\\WidgetOnLock",
    L"HasUserCustomizedWidgets",
    a4,
    v9);
  v8 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Dsh\\Widgets\\WidgetOnLock",
    (const WCHAR *)L"DefaultWidgetsApplied",
    v5,
    &v8);
  StartExperiencePackageHelper::StartExperiencePackageHelper(v10);
  if ( LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v6, L"StartExperiencesInstalled") || v9[0] || v8 )
    v4 = 1;
  std::wstring::_Tidy_deallocate(&v11);
  return v4;
}
