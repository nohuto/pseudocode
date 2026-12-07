/*
 * XREFs of ??1StartExperiencePackageHelper@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetsEnabled::IsPlatformInstalled_::_1_::dtor$0
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$1
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$11
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$22
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies_::_1_::dtor$0
 *     _WidgetPlatformPackageHelper::AllowPackageInstall_::_1_::dtor$0
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall StartExperiencePackageHelper::~StartExperiencePackageHelper(StartExperiencePackageHelper *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 48);
}
