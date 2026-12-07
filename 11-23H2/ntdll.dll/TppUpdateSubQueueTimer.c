/*
 * XREFs of TppUpdateSubQueueTimer
 * Callers:
 *     TppCancelTimer
 *     TppSetTimer
 *     TppSingleTimerExpiration
 * Callees:
 *     __security_check_cookie
 *     RtlGetCurrentServiceSessionId
 *     TppETWTimerCancelNtTimer
 *     TppETWTimerSetNtTimer
 *     ZwCancelTimer2
 *     ZwSetTimer2
 */

void __fastcall TppUpdateSubQueueTimer(__int64 a1, char a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rsi
  signed __int64 v6; // rcx
  _BYTE *v7; // rcx
  _BYTE *v8; // rcx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-28h] BYREF
  _T2_SET_PARAMETERS_V0 Parameters; // [rsp+28h] [rbp-20h] BYREF

  Parameters.Version = 0;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
    v5 = (*(_QWORD *)(v3 + 32) - v4) / 10000;
    if ( *(_QWORD *)a1 != v4 || *(_DWORD *)(a1 + 112) != (_DWORD)v5 )
    {
      *(_QWORD *)a1 = v4;
      Parameters.NoWakeTolerance = 10000LL * (unsigned int)v5;
      *(_DWORD *)(a1 + 112) = v5;
      if ( !a2 )
      {
        v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias - RtlpFreezeTimeBias;
        if ( v6 > v4 )
        {
          v4 = 0LL;
        }
        else
        {
          v4 = v6 - v4;
        }
      }
      DueTime.QuadPart = v4;
      if ( RtlGetCurrentServiceSessionId() )
      {
        v7 = (char *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v7 = (_BYTE *)(&SharedUserData + 902);
      }
      if ( *v7 )
      {
        TppETWTimerSetNtTimer(a1, v4, v5);
      }
      ZwSetTimer2(*(HANDLE *)(a1 + 24), &DueTime, 0LL, &Parameters);
    }
  }
  else if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v8 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v8 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v8 )
    {
      TppETWTimerCancelNtTimer(a1);
    }
    ZwCancelTimer2(*(HANDLE *)(a1 + 24), 0LL);
  }
}
