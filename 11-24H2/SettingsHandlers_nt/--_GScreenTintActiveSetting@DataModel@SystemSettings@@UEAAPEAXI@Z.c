/*
 * XREFs of ??_GScreenTintActiveSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D9620
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScreenTintActiveSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D9318 (--1ScreenTintActiveSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ScreenTintActiveSetting *__fastcall SystemSettings::DataModel::ScreenTintActiveSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::ScreenTintActiveSetting *this,
        char a2)
{
  SystemSettings::DataModel::ScreenTintActiveSetting::~ScreenTintActiveSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
