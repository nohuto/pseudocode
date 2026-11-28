/*
 * XREFs of ??1AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A498C
 * Callers:
 *     ??_GAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A5F10 (--_GAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180043148 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::~AdaptiveColorAndNightLightWarning(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this)
{
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)this + 54);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)this + 47);
  wil::cloud_store::~cloud_store((SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *)((char *)this + 312));
  std::wstring::_Tidy_deallocate((void **)this + 34);
  std::wstring::_Tidy_deallocate((void **)this + 30);
  std::wstring::_Tidy_deallocate((void **)this + 26);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
