/*
 * XREFs of ??1LanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EC688
 * Callers:
 *     ??_ELanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800ECA00 (--_ELanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 */

void __fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::~LanguageIMESettingDBHolder(
        SystemSettings::DataModel::LanguageIMESettingDBHolder *this)
{
  volatile int *v2; // rdx

  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)this + 5);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)this + 4);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>(
    (__int64)this,
    v2);
}
