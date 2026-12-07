/*
 * XREFs of ExSetTimer
 * Callers:
 *     CmFcpManagerArmFeatureUsageProviderFlushTimer
 *     CmFcpManagerArmFeatureUsageProviderPublishTimer
 *     CmFcpManagerArmFeatureUsageRetryTimer
 *     EnableFlushTimer
 *     EtwpUpdatePeriodicCaptureState
 *     RtlpHpScheduleCompaction
 *     SendCaptureStateNotificationsWorker
 *     sub_140B1B730
 *     WdipTimeoutCheckRoutine
 *     WdtpArmTimer
 * Callees:
 *     ExpCheckForFreedEnhancedTimer
 *     ExpTimerSetParametersAreValid
 *     KeBugCheckEx
 *     KeSetTimer2
 */

BOOLEAN ExSetTimer(PEX_TIMER Timer, LONGLONG DueTime, LONGLONG Period, PEXT_SET_PARAMETERS Parameters)
{
  ULONG_PTR BugCheckParameter4; // rdx
  ULONG_PTR v9; // r9
  ULONG_PTR v11[3]; // [rsp+30h] [rbp-18h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+58h] [rbp+10h] BYREF

  if ( DueTime > 0 && (*((_BYTE *)Timer + 129) & 4) != 0 )
  {
    BugCheckParameter3 = DueTime;
    KeBugCheckEx(0xC7u, 9uLL, 2uLL, (ULONG_PTR)&BugCheckParameter3, 0LL);
  }
  if ( Period < 0 )
  {
    v11[0] = Period;
    KeBugCheckEx(0xC7u, 9uLL, 4uLL, (ULONG_PTR)v11, 0LL);
  }
  if ( Parameters && !ExpTimerSetParametersAreValid((__int64)Parameters) )
  {
    KeBugCheckEx(0xC7u, 9uLL, 1uLL, v9, BugCheckParameter4);
  }
  ExpCheckForFreedEnhancedTimer((ULONG_PTR)Timer);
  return KeSetTimer2((__int64)Timer, DueTime, Period, (__int64)Parameters);
}
