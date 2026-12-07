/*
 * XREFs of ??_ECMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *__fastcall SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMouseKeyRangeSetting::~CMouseKeyRangeSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
