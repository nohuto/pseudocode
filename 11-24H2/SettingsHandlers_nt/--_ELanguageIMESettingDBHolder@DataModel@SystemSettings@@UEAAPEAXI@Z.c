/*
 * XREFs of ??_ELanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801467A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAA@XZ @ 0x1801464FC (--1LanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAA@XZ.c)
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
