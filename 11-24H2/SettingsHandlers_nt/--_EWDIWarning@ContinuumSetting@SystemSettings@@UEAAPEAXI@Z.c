/*
 * XREFs of ??_EWDIWarning@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18022CC60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18022C8DC (--1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::WDIWarning *__fastcall SystemSettings::ContinuumSetting::WDIWarning::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::WDIWarning *this,
        char a2)
{
  SystemSettings::ContinuumSetting::WDIWarning::~WDIWarning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
