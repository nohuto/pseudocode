/*
 * XREFs of ??_ECAccSPIBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccSPIBooleanSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CAccSPIBooleanSetting *__fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAccSPIBooleanSetting::~CAccSPIBooleanSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
