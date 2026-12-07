/*
 * XREFs of RtlQueryUnbiasedInterruptTime
 * Callers:
 *     <none>
 * Callees:
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlSetLastWin32Error
 */

ULONGLONG RtlQueryUnbiasedInterruptTime(PLARGE_INTEGER InterruptTime)
{
  ULONGLONG result; // rax
  LONG v2; // eax

  if ( InterruptTime )
  {
    result = 1LL;
    InterruptTime->QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                            - SharedUserData.InterruptTimeBias
                            - RtlpFreezeTimeBias;
  }
  else
  {
    v2 = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
    RtlSetLastWin32Error(v2);
    return 0LL;
  }
  return result;
}
