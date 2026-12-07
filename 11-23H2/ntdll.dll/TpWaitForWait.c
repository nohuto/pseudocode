/*
 * XREFs of TpWaitForWait
 * Callers:
 *     RtlDeregisterWaitEx
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppCancelWait
 *     TppWaitpValidateWait
 *     TppWorkWait
 */

void TpWaitForWait(PTP_WAIT Wait, LOGICAL CancelPendingCallbacks)
{
  unsigned int v3; // ebx
  char v5; // r14
  _BYTE *v6; // rsi
  _RTL_SRWLOCK *v7; // rbx
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v8 = 0;
  v5 = 0;
  if ( (unsigned int)TppWaitpValidateWait((__int64)Wait, 0, 0LL) )
  {
    v6 = (char *)Wait + 355;
    if ( CancelPendingCallbacks )
    {
      v7 = (_RTL_SRWLOCK *)*((_QWORD *)Wait + 18);
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Wait + 30);
      ++*v6;
      TppCancelWait((__int64)Wait, v7 + 14, 2, &v8);
      if ( *((_DWORD *)Wait + 14) )
      {
        v5 = 1;
      }
      else
      {
        --*v6;
      }
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Wait + 30);
      v3 = v8;
    }
    TppWorkWait((_RTL_SRWLOCK *)Wait, CancelPendingCallbacks);
    if ( v5 )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Wait + 30);
      --*v6;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Wait + 30);
    }
    if ( v3 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Wait, v3) == -v3 )
      {
        (**((void (__fastcall ***)(PTP_WAIT))Wait + 1))(Wait);
      }
    }
  }
}
