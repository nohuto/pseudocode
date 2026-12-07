/*
 * XREFs of Isoch_WdfEvtDpcForTransferCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Isoch_ProcessTransferCompletion
 */

void __fastcall Isoch_WdfEvtDpcForTransferCompletion(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 912))(WdfDriverGlobals, a1);
  Isoch_ProcessTransferCompletion(v1);
}
