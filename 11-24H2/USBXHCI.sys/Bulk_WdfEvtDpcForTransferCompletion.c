/*
 * XREFs of Bulk_WdfEvtDpcForTransferCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_ProcessTransferCompletion
 */

void __fastcall Bulk_WdfEvtDpcForTransferCompletion(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 912))(WdfDriverGlobals, a1);
  Bulk_ProcessTransferCompletion(v1);
}
