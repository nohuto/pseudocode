/*
 * XREFs of TpReleaseTimer
 * Callers:
 *     RtlDeleteTimer
 *     RtlDeleteTimerQueueEx
 *     RtlpInitializeWnf
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockExclusive
 *     TppCancelTimer
 *     TppCleanupGroupMemberRelease
 *     TppTimerpValidateTimer
 */

void TpReleaseTimer(PTP_TIMER Timer)
{
  int v2; // edi
  int v3; // eax
  _RTL_SRWLOCK *v4; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 1;
  if ( (unsigned int)TppTimerpValidateTimer((__int64)Timer, 1, 0) )
  {
    LOBYTE(v3) = TppCleanupGroupMemberRelease((__int64)Timer, 1);
    if ( v3 )
    {
      *((_QWORD *)Timer + 23) = retaddr;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Timer + 30);
      v4 = (_RTL_SRWLOCK *)*((_QWORD *)Timer + 18);
      ++*((_BYTE *)Timer + 355);
      if ( TppCancelTimer((__int64)Timer, v4 + 14, 0) )
      {
        v2 = 2;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Timer, -v2) == v2 )
      {
        (**((void (__fastcall ***)(PTP_TIMER))Timer + 1))(Timer);
      }
    }
  }
}
