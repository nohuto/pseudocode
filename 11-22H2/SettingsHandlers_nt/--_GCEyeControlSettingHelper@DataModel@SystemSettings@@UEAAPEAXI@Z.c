/*
 * XREFs of ??_GCEyeControlSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180053890
 * Callers:
 *     ??_ECEyeControlSettingHelper@DataModel@SystemSettings@@WBA@EAAPEAXI@Z @ 0x180053730 (--_ECEyeControlSettingHelper@DataModel@SystemSettings@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CEyeControlSettingHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180053520 (--1CEyeControlSettingHelper@DataModel@SystemSettings@@UEAA@XZ.c)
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
