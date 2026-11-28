/*
 * XREFs of Endpoint_ClearTTBufferComplete @ 0x1C0018D10
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_TryToCallEvtEndpointOkToCancelTransfers @ 0x1C001979C (Endpoint_TryToCallEvtEndpointOkToCancelTransfers.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_ClearTTBufferComplete(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C002AA88);
  return Endpoint_TryToCallEvtEndpointOkToCancelTransfers(v2);
}
