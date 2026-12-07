/*
 * XREFs of TppTimerQueueExpiration
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlReleaseSRWLockExclusive
 *     TppETWTimerExpirationBegin
 *     TppETWTimerSetNtTimer
 *     TppPHDelete
 *     TppRaiseInvalidParameter
 *     TppSingleTimerExpiration
 *     ZwAssociateWaitCompletionPacket
 *     ZwSetTimer2
 */

NTSTATUS __fastcall TppTimerQueueExpiration(__int64 a1, __int64 a2, _RTL_SRWLOCK *a3, __int64 a4)
{
  unsigned __int8 v5; // r13
  __int64 v6; // rax
  signed __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned __int8 *v9; // rdi
  _BYTE *v10; // rcx
  _QWORD **v11; // r12
  __int64 v12; // r11
  _QWORD *v13; // r15
  __int64 v14; // r11
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r12
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // r15
  _BYTE *v21; // rcx
  _QWORD *v22; // rsi
  unsigned __int64 v23; // rcx
  _BYTE *v24; // rcx
  _QWORD *v26; // [rsp+40h] [rbp-39h] BYREF
  _QWORD **v27; // [rsp+48h] [rbp-31h]
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp-29h] BYREF
  _BYTE Fields[6]; // [rsp+58h] [rbp-21h] BYREF
  __int16 v30; // [rsp+5Eh] [rbp-1Bh]
  __int64 v31; // [rsp+78h] [rbp-1h]
  _T2_SET_PARAMETERS_V0 Parameters; // [rsp+80h] [rbp+7h] BYREF

  Parameters.Version = 0;
  Parameters.NoWakeTolerance = 0LL;
  if ( *(_QWORD *)(a4 + 8) )
  {
    v5 = 1;
    v6 = 1LL;
    v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    v5 = 0;
    v6 = 16LL;
    v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias - RtlpFreezeTimeBias;
  }
  v8 = (__int64)&a3[v6];
  if ( !a1 || *(_DWORD *)(a1 + 72) )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    *(_DWORD *)(a1 + 72) = 3;
  }
  v27 = &v26;
  v26 = &v26;
  v9 = (_BYTE *)(&SharedUserData + 902);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v10 )
  {
    TppETWTimerExpirationBegin(v8);
  }
  RtlAcquireSRWLockExclusive(a3);
  v11 = (_QWORD **)(v8 + 8);
  while ( *v11 && (*v11)[5] <= v7 )
  {
    TppPHDelete((__int64 *)(v8 + 8), *v11);
    v13 = (_QWORD *)(v12 - 40);
    TppPHDelete((__int64 *)(v8 + 16), (_QWORD *)(v12 - 40));
    *(_BYTE *)(v14 + 64) = 0;
    v15 = v27;
    if ( *v27 != &v26 )
    {
      __fastfail(3u);
    }
    v13[1] = v27;
    *v13 = &v26;
    *v15 = v13;
    v27 = (_QWORD **)v13;
  }
  v16 = *(_QWORD *)(v8 + 16);
  if ( v16 )
  {
    v17 = (*v11)[4];
    v18 = v7 - v17;
    v19 = *(_QWORD *)(v16 + 32) - v17;
    *(_QWORD *)v8 = v17;
    v20 = v19 / 10000;
    *(_DWORD *)(v8 + 112) = v19 / 10000;
    Parameters.NoWakeTolerance = 10000LL * (unsigned int)(v19 / 10000);
    if ( !v5 )
    {
      v17 = v18;
    }
    DueTime.QuadPart = v17;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v21 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v21 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v21 )
    {
      TppETWTimerSetNtTimer(v8, v17, v20);
    }
    ZwSetTimer2(*(HANDLE *)(v8 + 24), &DueTime, 0LL, &Parameters);
  }
  else
  {
    *(_QWORD *)v8 = 0LL;
  }
  RtlReleaseSRWLockExclusive(a3);
  v22 = v26;
  while ( v22 != &v26 )
  {
    v23 = (unsigned __int64)(v22 - 31);
    v22 = (_QWORD *)*v22;
    TppSingleTimerExpiration(v23, a3, v5);
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v24 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v24 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v24 )
  {
    v31 = v8;
    v30 = 7215;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
    }
    NtTraceEvent((HANDLE)*v9, 0x402u, 8u, Fields);
  }
  return ZwAssociateWaitCompletionPacket(
           *(HANDLE *)(v8 + 32),
           a3[-6].Ptr,
           *(HANDLE *)(v8 + 24),
           (PVOID)(v8 + 40),
           a3,
           0,
           v5,
           0LL);
}
