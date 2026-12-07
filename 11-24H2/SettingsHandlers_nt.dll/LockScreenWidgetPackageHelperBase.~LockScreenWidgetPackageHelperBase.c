/*
 * XREFs of ??1LockScreenWidgetPackageHelperBase@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetsEnabled::LockScreenWidgetsEnabled_::_1_::dtor$5
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$0
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$10
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$21
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies_::_1_::dtor$1
 *     _WebExperiencePackageHelper::WebExperiencePackageHelper_::_1_::dtor$0
 *     _WidgetPlatformPackageHelper::AllowPackageInstall_::_1_::dtor$0
 *     _WidgetPlatformPackageHelper::WidgetPlatformPackageHelper_::_1_::dtor$1
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall LockScreenWidgetPackageHelperBase::~LockScreenWidgetPackageHelperBase(void **this)
{
  std::wstring::_Tidy_deallocate(this + 6);
}
