/*
 * XREFs of ControllerResetStateEntryFunc_WaitingForResetFromHub @ 0x1C001E6F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_WaitingForResetFromHub(__int64 a1)
{
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1232))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 312));
  return 0LL;
}
