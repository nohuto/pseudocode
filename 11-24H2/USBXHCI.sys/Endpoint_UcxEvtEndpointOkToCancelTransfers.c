/*
 * XREFs of Endpoint_UcxEvtEndpointOkToCancelTransfers
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ESM_AddEvent
 */

void __fastcall Endpoint_UcxEvtEndpointOkToCancelTransfers(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006F068);
  ESM_AddEvent((KSPIN_LOCK *)(v1 + 320), 24);
}
