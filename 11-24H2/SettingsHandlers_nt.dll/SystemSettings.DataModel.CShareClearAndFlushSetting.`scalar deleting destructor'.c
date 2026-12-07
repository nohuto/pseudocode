/*
 * XREFs of ??_GCShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CShareClearAndFlushSetting *__fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this,
        char a2)
{
  SystemSettings::DataModel::CShareClearAndFlushSetting::~CShareClearAndFlushSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
