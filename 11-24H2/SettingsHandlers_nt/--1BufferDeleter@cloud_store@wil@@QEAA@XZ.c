/*
 * XREFs of ??1BufferDeleter@cloud_store@wil@@QEAA@XZ @ 0x1800A41EC
 * Callers:
 *     ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A72B0 (-GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _std::shared_ptr_char_const__::_Setpd_char_const___wil::cloud_store::BufferDeleter__::_1_::dtor$0 @ 0x1802B9330 (_std--shared_ptr_char_const__--_Setpd_char_const___wil--cloud_store--BufferDeleter__--_1_--dtor$.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$6 @ 0x1802B9BE0 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$2 @ 0x1802B9C40 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$2.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$7 @ 0x1802B9F58 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$7.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::Initialize_::_1_::dtor$42 @ 0x1802C14BA (_SystemSettings--Personalization--LockScreenWidgetSetting--Initialize_--_1_--dtor$42.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::Initialize_::_1_::dtor$60 @ 0x1802C14DE (_SystemSettings--Personalization--LockScreenWidgetSetting--Initialize_--_1_--dtor$60.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$4 @ 0x1802C34EC (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802C34EC.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$7 @ 0x1802C357B (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802C357B.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$14 @ 0x1802C3631 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802C3631.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$17 @ 0x1802C36D8 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802C36D8.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$25 @ 0x1802C37D2 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802C37D2.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$28 @ 0x1802C3879 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802C3879.c)
 *     _ClearHighContrastNormalModeInternal_::_1_::dtor$0 @ 0x1802C82DE (_ClearHighContrastNormalModeInternal_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetHighContrastNumber_::_1_::dtor$0 @ 0x1802C8302 (__anonymous_namespace_--GetHighContrastNumber_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::cloud_store::BufferDeleter::~BufferDeleter(__int64 *this)
{
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(this);
}
