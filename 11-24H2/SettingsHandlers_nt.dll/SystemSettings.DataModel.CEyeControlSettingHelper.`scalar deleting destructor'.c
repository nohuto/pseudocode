/*
 * XREFs of ??_GCEyeControlSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECEyeControlSettingHelper@DataModel@SystemSettings@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CEyeControlSettingHelper@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CEyeControlSettingHelper *__fastcall SystemSettings::DataModel::CEyeControlSettingHelper::`scalar deleting destructor'(
        SystemSettings::DataModel::CEyeControlSettingHelper *this,
        char a2)
{
  SystemSettings::DataModel::CEyeControlSettingHelper::~CEyeControlSettingHelper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
