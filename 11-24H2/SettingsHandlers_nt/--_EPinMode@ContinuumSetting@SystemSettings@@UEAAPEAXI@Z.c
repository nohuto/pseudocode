/*
 * XREFs of ??_EPinMode@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18022CBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18022C734 (--1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::PinMode *__fastcall SystemSettings::ContinuumSetting::PinMode::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::PinMode *this,
        char a2)
{
  SystemSettings::ContinuumSetting::PinMode::~PinMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
