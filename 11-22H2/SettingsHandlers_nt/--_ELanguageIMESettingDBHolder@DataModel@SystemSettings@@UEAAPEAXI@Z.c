/*
 * XREFs of ??_ELanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800ECA00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EC688 (--1LanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::LanguageIMESettingDBHolder *__fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::`vector deleting destructor'(
        SystemSettings::DataModel::LanguageIMESettingDBHolder *this,
        char a2)
{
  SystemSettings::DataModel::LanguageIMESettingDBHolder::~LanguageIMESettingDBHolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
