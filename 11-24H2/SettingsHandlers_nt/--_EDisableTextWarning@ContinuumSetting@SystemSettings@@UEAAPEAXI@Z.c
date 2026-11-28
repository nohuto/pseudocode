/*
 * XREFs of ??_EDisableTextWarning@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18022C9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18022C4A0 (--1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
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
