/*
 * XREFs of ??_GScreenTintSettingState@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VScreenTintSettingState@DataModel@SystemSettings@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::ScreenTintSettingState *__fastcall SystemSettings::DataModel::ScreenTintSettingState::`scalar deleting destructor'(
        SystemSettings::DataModel::ScreenTintSettingState *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
