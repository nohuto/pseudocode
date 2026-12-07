/*
 * XREFs of ??_GCNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CNarratorUserVerbositySetting *__fastcall SystemSettings::DataModel::CNarratorUserVerbositySetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorUserVerbositySetting *this,
        char a2)
{
  SystemSettings::DataModel::CInBoxATRegListSetting::~CInBoxATRegListSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
