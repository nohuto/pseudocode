/*
 * XREFs of Endpoint_SM_RequestControllerResetDueToRepeatedStopEndpointFailure
 * Callers:
 *     ESM_ResettingControllerDueToRepeatedStopEndpointFailure
 * Callees:
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     WPP_RECORDER_SF_q
 */

void __fastcall Endpoint_SM_RequestControllerResetDueToRepeatedStopEndpointFailure(__int64 a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(a1 + 80),
      1u,
      0xDu,
      0x77u,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(_QWORD *)(a1 + 24));
  }
  Controller_HwVerifierBreakIfEnabled(
    *(_QWORD *)a1,
    *(_QWORD *)(a1 + 8),
    *(_QWORD *)(a1 + 24),
    1024LL,
    "Stop Endpoint command repeatedly failed with context state error",
    0LL,
    0LL);
  Controller_ReportFatalErrorEx(*(_QWORD *)a1, 2u, 4100, 0LL, 0LL, *(_QWORD *)(a1 + 16), a1, 0LL);
}
