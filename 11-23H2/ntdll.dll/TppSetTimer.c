/*
 * XREFs of TppSetTimer
 * Callers:
 *     TppSetupNextWait
 *     TpSetTimerEx
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlReleaseSRWLockExclusive
 *     RtlSetLastWin32Error
 *     TppEnqueueTimer
 *     TppETWTimerSet
 *     TppUpdateSubQueueTimer
 */

void __fastcall TppSetTimer(__int64 a1, _RTL_SRWLOCK *a2, __int64 *a3, int a4, int a5)
{
  __int64 *v5; // rbx
  unsigned __int64 v6; // rbp
  char v8; // bp
  char *v11; // rsi
  __int64 v12; // rax
  _BYTE *v13; // rcx
  __int64 v14; // rcx
  LONG v15; // eax

  v5 = (__int64 *)(a1 + 328);
  v6 = (unsigned __int64)*a3 >> 63;
  *(_DWORD *)(a1 + 348) = a4;
  v8 = v6 ^ 1;
  *(_DWORD *)(a1 + 344) = a5;
  v11 = (char *)&a2[16] + (-(__int64)(v8 != 0) & 0xFFFFFFFFFFFFFF88uLL);
  if ( v8 )
  {
    *(_BYTE *)(a1 + 354) |= 2u;
    v14 = *a3;
    if ( !*a3 )
    {
      v14 = 1LL;
    }
    *v5 = v14;
  }
  else
  {
    if ( a1 == -328 )
    {
      v15 = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
      RtlSetLastWin32Error(v15);
    }
    else
    {
      *v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias - RtlpFreezeTimeBias;
    }
    v12 = *v5 - *a3;
    if ( v12 < *v5 )
    {
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *v5 = v12;
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v13 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v13 )
  {
    TppETWTimerSet((__int64)v11, a1);
  }
  RtlAcquireSRWLockExclusive(a2);
  TppEnqueueTimer((__int64)v11, a1);
  TppUpdateSubQueueTimer((__int64)v11, v8);
  RtlReleaseSRWLockExclusive(a2);
}
