/*
 * XREFs of ??1CMouseCursorHelper@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECMouseCursorHelper@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CMouseCursorHelper::~CMouseCursorHelper(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)this + 23);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
