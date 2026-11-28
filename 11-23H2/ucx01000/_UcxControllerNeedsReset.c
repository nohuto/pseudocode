/*
 * XREFs of _UcxControllerNeedsReset @ 0x1C001D580
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall UcxControllerNeedsReset(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C002A870);
  return StateMachineEngine_EventAdd((_QWORD *)(v2 + 504), 0xEBE40011);
}
