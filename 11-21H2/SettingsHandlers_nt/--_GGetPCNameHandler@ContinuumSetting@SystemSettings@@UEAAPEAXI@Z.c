/*
 * XREFs of ??_GGetPCNameHandler@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18019B070
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1GetPCNameHandler@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18019A9EC (--1GetPCNameHandler@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::GetPCNameHandler *__fastcall SystemSettings::ContinuumSetting::GetPCNameHandler::`scalar deleting destructor'(
        SystemSettings::ContinuumSetting::GetPCNameHandler *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::ContinuumSetting::GetPCNameHandler::~GetPCNameHandler(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
