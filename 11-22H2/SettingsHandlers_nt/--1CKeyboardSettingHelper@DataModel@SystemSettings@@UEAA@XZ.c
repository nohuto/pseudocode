/*
 * XREFs of ??1CKeyboardSettingHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FB68
 * Callers:
 *     ??_GCFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006FDCC (--_GCFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006FE4C (--_GCKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_FilterKeyHelper__ @ 0x18027AEB0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__s_FilterKeyHelper__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_StickyKeyHelper__ @ 0x18027AED0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__s_StickyKeyHelper__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_ToggleKeyHelper__ @ 0x18027AEF0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__s_ToggleKeyHelper__.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180069EBC (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::~CKeyboardSettingHelper(
        SystemSettings::DataModel::CKeyboardSettingHelper *this)
{
  char *v1; // rbx

  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  v1 = (char *)this + 32;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>'};
  if ( *((_BYTE *)this + 216) )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
      *((_QWORD *)this + 26),
      (RTL_SRWLOCK *)this);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)v1);
}
