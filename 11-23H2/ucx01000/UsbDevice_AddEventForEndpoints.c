/*
 * XREFs of UsbDevice_AddEventForEndpoints @ 0x1C00021A4
 * Callers:
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C00013B0 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C0004120 (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_ResetFromHub @ 0x1C00044E8 (UsbDevice_ResetFromHub.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_AddEventForEndpoints(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax

  if ( a2 )
  {
    v5 = a2;
    do
    {
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *a1,
             off_1C002AA88);
      StateMachineEngine_EventAdd(v6 + 288, a3);
      ++a1;
      --v5;
    }
    while ( v5 );
  }
}
