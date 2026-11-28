/*
 * XREFs of Endpoint_Delete @ 0x1C0002020
 * Callers:
 *     DefaultEndpoint_Create @ 0x1C0009290 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C0009480 (Endpoint_Create.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_Delete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a3,
         off_1C002AA88);
  return StateMachineEngine_EventAdd(v3 + 288, 3957522512LL);
}
