/*
 * XREFs of ??_GCKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006FE4C
 * Callers:
 *     ??_ECKeyboardSettingHelper@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18006FD70 (--_ECKeyboardSettingHelper@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CKeyboardSettingHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FB68 (--1CKeyboardSettingHelper@DataModel@SystemSettings@@UEAA@XZ.c)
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
