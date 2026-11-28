/*
 * XREFs of ??_EDescription@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18005DFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1Description@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18005C534 (--1Description@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::Description *__fastcall SystemSettings::ContinuumSetting::Description::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::Description *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::ContinuumSetting::Description::~Description(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
