/*
 * XREFs of ??_EWDIWarning@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18019B1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18019AE44 (--1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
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
