/*
 * XREFs of TpSetWaitEx
 * Callers:
 *     EtwpNotificationThread
 *     EtwpRegisterTpNotificationOnce
 *     RtlDeregisterWaitEx
 *     RtlpTpWaitCheckReset
 *     RtlpWnfNotificationThread
 *     RtlpWnfRegisterTpNotification
 *     RtlRegisterWait
 *     TpSetWait
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppCancelWait
 *     TppRaiseInvalidParameter
 *     TppSetupNextWait
 *     TppWaitpValidateWait
 */

NTSTATUS TpSetWaitEx(PTP_WAIT Wait, HANDLE Handle, PLARGE_INTEGER Timeout, PVOID Reserved)
{
  _RTL_SRWLOCK *v8; // rbx
  char v9; // al
  signed int v10; // ebx
  _BOOL8 v11; // rbp
  char v13; // al
  signed int v14; // [rsp+48h] [rbp+10h] BYREF

  if ( !(unsigned int)TppWaitpValidateWait((__int64)Wait, 0, Handle != 0LL) )
  {
    return 0;
  }
  if ( Reserved )
  {
    TppRaiseInvalidParameter();
    return 0;
  }
  v8 = (_RTL_SRWLOCK *)*((_QWORD *)Wait + 18);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Wait + 30);
  v9 = TppCancelWait((__int64)Wait, v8 + 14, 0, &v14);
  v10 = v14;
  v11 = v14 != 0;
  if ( Handle && !*((_BYTE *)Wait + 355) )
  {
    if ( !v9 )
    {
      v13 = *((_BYTE *)Wait + 464) | 1;
      *((_QWORD *)Wait + 47) = Handle;
      *((_BYTE *)Wait + 464) = v13;
      if ( Timeout )
      {
        *((_BYTE *)Wait + 464) = v13 | 2;
        *((LARGE_INTEGER *)Wait + 48) = *Timeout;
      }
      goto LABEL_8;
    }
    if ( !*((_QWORD *)Wait + 45) )
    {
      v10 += TppSetupNextWait((unsigned __int64)Wait, Handle, (__int64 *)Timeout);
      v14 = v10;
LABEL_8:
      if ( v10 > 0 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)Wait, v10);
        v10 = 0;
        v14 = 0;
      }
    }
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Wait + 30);
  if ( v10 < 0 && _InterlockedExchangeAdd((volatile signed __int32 *)Wait, v10) == -v10 )
  {
    (**((void (__fastcall ***)(PTP_WAIT))Wait + 1))(Wait);
  }
  return v11;
}
