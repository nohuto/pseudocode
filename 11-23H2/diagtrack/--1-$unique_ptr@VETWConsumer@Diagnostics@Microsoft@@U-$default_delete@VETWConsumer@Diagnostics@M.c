/*
 * XREFs of ??1?$unique_ptr@VETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802A6470
 * Callers:
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A6148 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BD0E8 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BD1FC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$10 @ 0x180364E3F (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$6 @ 0x18036744A (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$6.c)
 * Callees:
 *     ??R?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180121A84 (--R-$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@M.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::ETWConsumer>::~unique_ptr<Microsoft::Diagnostics::ETWConsumer>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()((__int64)a1, *a1);
  return result;
}
