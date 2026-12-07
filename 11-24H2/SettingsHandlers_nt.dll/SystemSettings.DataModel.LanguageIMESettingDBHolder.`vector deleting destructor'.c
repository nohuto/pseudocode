/*
 * XREFs of ??_ELanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::LanguageIMESettingDBHolder *__fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::`vector deleting destructor'(
        SystemSettings::DataModel::LanguageIMESettingDBHolder *this,
        char a2)
{
  SystemSettings::DataModel::LanguageIMESettingDBHolder::~LanguageIMESettingDBHolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
