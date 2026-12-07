/*
 * XREFs of ??_GScreenTintIntensitySetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScreenTintIntensitySetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::ScreenTintIntensitySetting *__fastcall SystemSettings::DataModel::ScreenTintIntensitySetting::`scalar deleting destructor'(
        SystemSettings::DataModel::ScreenTintIntensitySetting *this,
        char a2)
{
  SystemSettings::DataModel::ScreenTintIntensitySetting::~ScreenTintIntensitySetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
