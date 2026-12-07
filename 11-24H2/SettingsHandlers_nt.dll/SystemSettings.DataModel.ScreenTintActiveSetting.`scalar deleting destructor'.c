/*
 * XREFs of ??_GScreenTintActiveSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScreenTintActiveSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::ScreenTintActiveSetting *__fastcall SystemSettings::DataModel::ScreenTintActiveSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::ScreenTintActiveSetting *this,
        char a2)
{
  SystemSettings::DataModel::ScreenTintActiveSetting::~ScreenTintActiveSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
