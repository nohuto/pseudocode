/*
 * XREFs of ??_GCKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C0E9C
 * Callers:
 *     ??_ECKeyboardSettingHelper@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800C0DD0 (--_ECKeyboardSettingHelper@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CKeyboardSettingHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18003DC5C (--1CKeyboardSettingHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CKeyboardSettingHelper *__fastcall SystemSettings::DataModel::CKeyboardSettingHelper::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardSettingHelper *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardSettingHelper::~CKeyboardSettingHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
