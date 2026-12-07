/*
 * XREFs of ??_GCLanguageWebContentControlSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageWebContentControlSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CLanguageWebContentControlSetting *__fastcall SystemSettings::DataModel::CLanguageWebContentControlSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageWebContentControlSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageWebContentControlSetting::~CLanguageWebContentControlSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
