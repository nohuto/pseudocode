/*
 * XREFs of Endpoint_SM_Start2SecondTimer
 * Callers:
 *     ESM_ProcessingExpectedEventTRBsAfterEndpointStop
 *     ESM_WaitingForFSEAfterStopEndpointCommandCompletion
 *     ESM_WaitingForHaltedCompletionCode
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Endpoint_SM_Start2SecondTimer(__int64 a1)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 1328),
           -20000000LL);
}
