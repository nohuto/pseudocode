/*
 * XREFs of TpWaitForTimer
 * Callers:
 *     RtlDeleteTimer
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppCancelTimer
 *     TppTimerpValidateTimer
 *     TppWorkWait
 */

void TpWaitForTimer(PTP_TIMER Timer, LOGICAL CancelPendingCallbacks)
{
  char v4; // r14
  char v5; // bp
  _BYTE *v6; // rdi
  _RTL_SRWLOCK *v7; // rdx

  if ( (unsigned int)TppTimerpValidateTimer((__int64)Timer, 0, 0) )
  {
    v4 = 0;
    v5 = 0;
    v6 = (char *)Timer + 355;
    if ( CancelPendingCallbacks )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Timer + 30);
      v7 = (_RTL_SRWLOCK *)*((_QWORD *)Timer + 18);
      ++*v6;
      v4 = TppCancelTimer((__int64)Timer, v7 + 14, 1);
      if ( *((_DWORD *)Timer + 14) )
      {
        v5 = 1;
      }
      else
      {
        --*v6;
      }
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Timer + 30);
    }
    TppWorkWait((_RTL_SRWLOCK *)Timer, CancelPendingCallbacks);
    if ( v5 )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Timer + 30);
      --*v6;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Timer + 30);
    }
    if ( v4 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Timer, 0xFFFFFFFF) == 1 )
      {
        (**((void (__fastcall ***)(PTP_TIMER))Timer + 1))(Timer);
      }
    }
  }
}
