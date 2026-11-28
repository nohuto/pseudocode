/*
 * XREFs of ??_EDisableTextWarning@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801D2CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D2660 (--1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::DisableTextWarning *__fastcall SystemSettings::ContinuumSetting::DisableTextWarning::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::DisableTextWarning *this,
        char a2)
{
  SystemSettings::ContinuumSetting::DisableTextWarning::~DisableTextWarning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
