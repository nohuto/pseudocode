/*
 * XREFs of ??_GCEyeControlSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180094680
 * Callers:
 *     ??_ECEyeControlSettingHelper@DataModel@SystemSettings@@WBA@EAAPEAXI@Z @ 0x1800944F0 (--_ECEyeControlSettingHelper@DataModel@SystemSettings@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CEyeControlSettingHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18003D594 (--1CEyeControlSettingHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CEyeControlSettingHelper *__fastcall SystemSettings::DataModel::CEyeControlSettingHelper::`scalar deleting destructor'(
        SystemSettings::DataModel::CEyeControlSettingHelper *this,
        char a2)
{
  SystemSettings::DataModel::CEyeControlSettingHelper::~CEyeControlSettingHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
