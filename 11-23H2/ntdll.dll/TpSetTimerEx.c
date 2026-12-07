/*
 * XREFs of TpSetTimerEx
 * Callers:
 *     RtlCreateTimer
 *     RtlDeleteTimer
 *     RtlpHpScheduleCompaction
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpWnfSetRetryTimer
 *     RtlUpdateTimer
 *     TpSetTimer
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TpIsTimerSet
 *     TppCancelTimer
 *     TppSetTimer
 *     TppTimerpValidateTimer
 */

NTSTATUS TpSetTimerEx(PTP_TIMER Timer, PLARGE_INTEGER DueTime, ULONG Period, ULONG WindowLength)
{
  _RTL_SRWLOCK *v8; // r15
  bool v9; // di
  NTSTATUS v10; // ebp

  if ( (unsigned int)TppTimerpValidateTimer((__int64)Timer, 0, DueTime != 0LL) )
  {
    v8 = (_RTL_SRWLOCK *)*((_QWORD *)Timer + 18);
    v9 = DueTime != 0LL;
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Timer + 30);
    v10 = (unsigned __int8)TppCancelTimer((__int64)Timer, v8 + 14, DueTime != 0LL);
    if ( DueTime && *((_BYTE *)Timer + 355) )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Timer + 30);
      v9 = 0;
    }
    if ( (_BYTE)v10 )
    {
      if ( !v9 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)Timer, 0xFFFFFFFF) == 1 )
        {
          (**((void (__fastcall ***)(PTP_TIMER))Timer + 1))(Timer);
        }
        return v10;
      }
    }
    else
    {
      if ( !v9 )
      {
        return v10;
      }
      if ( TpIsTimerSet(Timer) )
      {
LABEL_11:
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Timer + 30);
        return v10;
      }
      _InterlockedIncrement((volatile signed __int32 *)Timer);
    }
    TppSetTimer((__int64)Timer, v8 + 14, (__int64 *)DueTime, Period, WindowLength);
    goto LABEL_11;
  }
  return 0;
}
