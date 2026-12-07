/*
 * XREFs of CrmGlobalsStartTelemetry
 * Callers:
 *     CrmGlobalsStart
 * Callees:
 *     __security_check_cookie
 *     CrmSystemTimeToTelemetryWindow
 */

NTSTATUS __fastcall CrmGlobalsStartTelemetry(char *Context)
{
  _TP_TIMER **v1; // rdi
  NTSTATUS result; // eax
  _TP_TIMER *v4; // rcx
  _TP_TIMER *v5; // rcx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-20h] BYREF

  v1 = (_TP_TIMER **)(Context + 592);
  SystemTime = 0LL;
  result = TpAllocTimer((PTP_TIMER *)Context + 74, (PTP_TIMER_CALLBACK)CrmGlobalsPeriodicRundown, Context, 0LL);
  if ( result >= 0 )
  {
    v4 = *v1;
    *((_QWORD *)Context + 77) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    DueTime.QuadPart = -36000000000LL;
    TpSetTimer(v4, &DueTime, 0x36EE80u, 0xDBBA0u);
    result = TpAllocTimer((PTP_TIMER *)Context + 94, (PTP_TIMER_CALLBACK)CrmGlobalsPeriodicTelemetry, Context, 0LL);
    if ( result >= 0 )
    {
      GetSystemTime(&SystemTime);
      CrmSystemTimeToTelemetryWindow(&SystemTime, (LPSYSTEMTIME)(Context + 760));
      v5 = (_TP_TIMER *)*((_QWORD *)Context + 94);
      DueTime.QuadPart = 0LL;
      TpSetTimer(v5, &DueTime, 0, 0);
      return 0;
    }
  }
  return result;
}
