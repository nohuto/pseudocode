/*
 * XREFs of ?HampClientDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     ?HampWakeManagerPreRundown@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HamSrvDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callees:
 *     ?HampActStop@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampClientAcquireLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampClientQueryReconnectTimeout@@YAKXZ
 *     ?HampClientReleaseLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     __security_check_cookie
 *     CemRcObjectDereference
 *     RmpWnfCleanupPendingCallbackList
 */

void __fastcall HampClientDisconnect(struct _HAM_CLIENT_CONTEXT *a1)
{
  _RTL_SRWLOCK *v2; // rsi
  struct _HAM_ACTIVITY *FirstActivity; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-28h] BYREF
  WNF_STATE_NAME StateName; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0LL;
  DueTime.QuadPart = 0LL;
  StateName.Value = 0LL;
  if ( *((_WORD *)a1 + 110) )
  {
    DueTime.QuadPart = -10000LL * (unsigned int)HampClientQueryReconnectTimeout();
    FirstActivity = HampClientGetFirstActivity(a1);
    while ( FirstActivity )
    {
      if ( *((_BYTE *)FirstActivity + 562) == 2 )
      {
        HampActStop(FirstActivity);
      }
      v4 = *((_QWORD *)FirstActivity + 6);
      v5 = *((_QWORD *)FirstActivity + 8);
      FirstActivity = 0LL;
      if ( v4 != v5 + 56 )
      {
        FirstActivity = (struct _HAM_ACTIVITY *)(v4 - 48);
      }
    }
    HampClientAcquireLockExclusive((_RTL_SRWLOCK *)a1);
    if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 3) <= 1 )
    {
      __fastfail(0xEu);
    }
    *((_DWORD *)a1 + 36) |= 2u;
    TpSetTimer(*((PTP_TIMER *)a1 + 26), &DueTime, 0, 0xAu);
  }
  else
  {
    HampClientAcquireLockExclusive((_RTL_SRWLOCK *)a1);
  }
  *((_DWORD *)a1 + 50) = 0;
  ++*((_DWORD *)a1 + 54);
  if ( (*((_BYTE *)a1 + 144) & 1) == 0 )
  {
    if ( *((_QWORD *)a1 + 16) )
    {
      v2 = (_RTL_SRWLOCK *)*((_QWORD *)a1 + 16);
      *((_QWORD *)a1 + 16) = 0LL;
    }
    if ( *((_DWORD *)a1 + 30) || *((_DWORD *)a1 + 31) )
    {
      StateName.Value = *((_QWORD *)a1 + 15);
      *((_QWORD *)a1 + 15) = 0LL;
    }
  }
  HampClientReleaseLockExclusive(a1);
  if ( v2 )
  {
    RmpWnfCleanupPendingCallbackList(v2);
  }
  if ( StateName.Value )
  {
    NtDeleteWnfStateName(&StateName);
  }
  RtlWakeAddressAll((char *)a1 + 216);
  CemRcObjectDereference(a1);
}
