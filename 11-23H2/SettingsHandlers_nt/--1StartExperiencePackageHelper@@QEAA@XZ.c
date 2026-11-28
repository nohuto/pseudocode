/*
 * XREFs of ??1StartExperiencePackageHelper@@QEAA@XZ @ 0x1801401CC
 * Callers:
 *     _WidgetPlatformPackageHelper::AllowPackageInstall_::_1_::dtor$0 @ 0x18026C907 (_WidgetPlatformPackageHelper--AllowPackageInstall_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsEnabled::IsPlatformInstalled_::_1_::dtor$0 @ 0x18026E0D9 (_SystemSettings--Personalization--LockScreenWidgetsEnabled--IsPlatformInstalled_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies_::_1_::dtor$0 @ 0x18026E0EB (_SystemSettings--Personalization--LockScreenWidgetsSingleton--LockScreenWidgetsMissingDependenci.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$1 @ 0x18026EB44 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1_-.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$11 @ 0x18026EC2B (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_18026EC2B.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$22 @ 0x18026ED56 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_18026ED56.c)
 * Callees:
 *     <none>
 */

void __fastcall StartExperiencePackageHelper::~StartExperiencePackageHelper(StartExperiencePackageHelper *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 48);
}
