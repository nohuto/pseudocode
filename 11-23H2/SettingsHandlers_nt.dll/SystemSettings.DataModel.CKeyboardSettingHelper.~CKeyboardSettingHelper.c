/*
 * XREFs of ??1CKeyboardSettingHelper@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GCFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_GCKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_FilterKeyHelper__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_StickyKeyHelper__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_ToggleKeyHelper__
 * Callees:
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::~CKeyboardSettingHelper(
        SystemSettings::DataModel::CKeyboardSettingHelper *this)
{
  char *v1; // rbx

  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  v1 = (char *)this + 32;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>'};
  if ( *((_BYTE *)this + 216) )
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
      *((_QWORD *)this + 26),
      (RTL_SRWLOCK *)this);
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)v1);
}
