/*
 * XREFs of ??1LockScreenWidgetPackageHelperBase@@QEAA@XZ @ 0x180197A90
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetsEnabled::LockScreenWidgetsEnabled_::_1_::dtor$5 @ 0x1802BFE52 (_SystemSettings--Personalization--LockScreenWidgetsEnabled--LockScreenWidgetsEnabled_--_1_--dtor.c)
 *     _WidgetPlatformPackageHelper::WidgetPlatformPackageHelper_::_1_::dtor$1 @ 0x1802BFEDB (_WidgetPlatformPackageHelper--WidgetPlatformPackageHelper_--_1_--dtor$1.c)
 *     _WebExperiencePackageHelper::WebExperiencePackageHelper_::_1_::dtor$0 @ 0x1802BFEFF (_WebExperiencePackageHelper--WebExperiencePackageHelper_--_1_--dtor$0.c)
 *     _WidgetPlatformPackageHelper::AllowPackageInstall_::_1_::dtor$0 @ 0x1802C0250 (_WidgetPlatformPackageHelper--AllowPackageInstall_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies_::_1_::dtor$1 @ 0x1802C1D9E (_SystemSettings--Personalization--LockScreenWidgetsSingleton--LockScreenWidgetsMissingDependenci.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$0 @ 0x1802C3494 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1_-.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$10 @ 0x1802C35D3 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802C35D3.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$21 @ 0x1802C376E (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802C376E.c)
 * Callees:
 *     <none>
 */

void __fastcall LockScreenWidgetPackageHelperBase::~LockScreenWidgetPackageHelperBase(void **this)
{
  std::wstring::_Tidy_deallocate(this + 6);
}
