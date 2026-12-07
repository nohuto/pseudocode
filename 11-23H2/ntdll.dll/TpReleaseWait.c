/*
 * XREFs of TpReleaseWait
 * Callers:
 *     EtwpRegisterTpNotificationOnce
 *     RtlDeregisterWaitEx
 *     RtlpWnfRegisterTpNotification
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppCancelWait
 *     TppCleanupGroupMemberRelease
 *     TppWaitpValidateWait
 */

void TpReleaseWait(PTP_WAIT Wait)
{
  int v2; // eax
  _RTL_SRWLOCK *v3; // rbx
  int v4; // ebp
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)TppWaitpValidateWait((__int64)Wait, 1, 0LL) )
  {
    LOBYTE(v2) = TppCleanupGroupMemberRelease((__int64)Wait, 1);
    if ( v2 )
    {
      v3 = (_RTL_SRWLOCK *)*((_QWORD *)Wait + 18);
      *((_QWORD *)Wait + 23) = retaddr;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Wait + 30);
      TppCancelWait((__int64)Wait, v3 + 14, 2, &v6);
      ++*((_BYTE *)Wait + 355);
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Wait + 30);
      v4 = 1 - v6;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Wait, v6 - 1) == v4 )
      {
        (**((void (__fastcall ***)(PTP_WAIT))Wait + 1))(Wait);
      }
    }
  }
}
