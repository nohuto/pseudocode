/*
 * XREFs of ??_GScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D9660
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D93C0 (--1ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ScreenTintCustomTintSetting *__fastcall SystemSettings::DataModel::ScreenTintCustomTintSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::ScreenTintCustomTintSetting *this,
        char a2)
{
  SystemSettings::DataModel::ScreenTintCustomTintSetting::~ScreenTintCustomTintSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
