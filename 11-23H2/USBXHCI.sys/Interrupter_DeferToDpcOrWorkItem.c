/*
 * XREFs of Interrupter_DeferToDpcOrWorkItem
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_IoWorkItemRequeueDpc
 *     Interrupter_WdfEvtInterruptIsr
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall Interrupter_DeferToDpcOrWorkItem(__int64 a1)
{
  if ( *(_BYTE *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                                WdfDriverGlobals,
                                a1,
                                off_1C0065310)
                            + 8)
                + 601LL) )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 3328))(WdfDriverGlobals, a1);
  }
  else
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 1136))(WdfDriverGlobals, a1);
  }
}
