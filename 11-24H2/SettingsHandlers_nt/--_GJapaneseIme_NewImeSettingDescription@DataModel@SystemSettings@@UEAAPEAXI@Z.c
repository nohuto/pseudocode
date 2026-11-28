/*
 * XREFs of ??_GJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180146760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAA@XZ @ 0x18014647C (--1JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *__fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`scalar deleting destructor'(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *this,
        char a2)
{
  SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::~JapaneseIme_NewImeSettingDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
