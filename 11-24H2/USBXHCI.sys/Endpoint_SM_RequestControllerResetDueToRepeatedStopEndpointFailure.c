/*
 * XREFs of Endpoint_SM_RequestControllerResetDueToRepeatedStopEndpointFailure
 * Callers:
 *     ESM_ResettingControllerDueToRepeatedStopEndpointFailure
 * Callees:
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Controller_ReportFatalErrorEx
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_q
 */

void __fastcall Endpoint_SM_RequestControllerResetDueToRepeatedStopEndpointFailure(__int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v3; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(a1 + 88),
      1u,
      0xDu,
      0x7Eu,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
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
  IsEnabledDeviceUsageNoInline = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
  v3 = *(_QWORD *)(a1 + 16);
  if ( IsEnabledDeviceUsageNoInline )
  {
    Controller_ReportFatalErrorEx(*(_QWORD *)a1, 2u, 4100, 8194LL, *(unsigned __int8 *)(a1 + 1388), v3, a1, 0LL);
  }
  else
  {
    Controller_ReportFatalError(*(_QWORD *)a1, 2u, 4100, 0LL, v3, a1, 0LL);
  }
}
