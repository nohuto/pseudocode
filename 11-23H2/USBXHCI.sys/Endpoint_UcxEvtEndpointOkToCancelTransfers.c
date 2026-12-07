/*
 * XREFs of Endpoint_UcxEvtEndpointOkToCancelTransfers
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ESM_AddEvent
 */

void __fastcall Endpoint_UcxEvtEndpointOkToCancelTransfers(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00651A8);
  ESM_AddEvent((KSPIN_LOCK *)(v1 + 296), 24);
}
