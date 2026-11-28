/*
 * XREFs of ??_GJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EBBC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EB874 (--1JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAA@XZ.c)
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
