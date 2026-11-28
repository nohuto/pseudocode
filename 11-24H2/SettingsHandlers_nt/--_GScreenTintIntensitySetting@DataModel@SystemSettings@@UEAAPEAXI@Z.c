/*
 * XREFs of ??_GScreenTintIntensitySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D96A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScreenTintIntensitySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D9458 (--1ScreenTintIntensitySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ScreenTintIntensitySetting *__fastcall SystemSettings::DataModel::ScreenTintIntensitySetting::`scalar deleting destructor'(
        SystemSettings::DataModel::ScreenTintIntensitySetting *this,
        char a2)
{
  SystemSettings::DataModel::ScreenTintIntensitySetting::~ScreenTintIntensitySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
