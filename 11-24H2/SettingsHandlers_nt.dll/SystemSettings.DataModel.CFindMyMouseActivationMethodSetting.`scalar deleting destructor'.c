/*
 * XREFs of ??_GCFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CFindMyMouseActivationMethodSetting *__fastcall SystemSettings::DataModel::CFindMyMouseActivationMethodSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CFindMyMouseActivationMethodSetting *this,
        char a2)
{
  SystemSettings::DataModel::CFindMyMouseActivationMethodSetting::~CFindMyMouseActivationMethodSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
