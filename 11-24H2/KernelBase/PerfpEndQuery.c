/*
 * XREFs of PerfpEndQuery @ 0x18009781C
 * Callers:
 *     PerfpNotificationCallback @ 0x180097D30 (PerfpNotificationCallback.c)
 * Callees:
 *     PerfpFindQuery @ 0x180097914 (PerfpFindQuery.c)
 *     PerfpFreeQuery @ 0x180097940 (PerfpFreeQuery.c)
 *     PerfpReplyNotification @ 0x180098494 (PerfpReplyNotification.c)
 *     PcwIsNotifierAlive @ 0x18015AA30 (PcwIsNotifierAlive.c)
 */

__int64 __fastcall PerfpEndQuery(__int64 a1, _DWORD *a2)
{
  bool v2; // zf
  _RTL_SRWLOCK *v5; // rsi
  _QWORD *Query; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _RTL_SRWLOCK *v11; // rbp
  _QWORD *v12; // rdi
  _QWORD *v13; // rsi
  __int64 v14; // rcx
  _QWORD *v15; // rax
  char OutputBuffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a2 == 0;
  OutputBuffer = 0;
  if ( !v2 || a2[1] )
  {
    v5 = (_RTL_SRWLOCK *)(a1 + 128);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
    Query = (_QWORD *)PerfpFindQuery(a1, a2);
    v7 = Query;
    if ( Query )
    {
      --*(_DWORD *)(a1 + 152);
      v8 = *Query;
      if ( *(_QWORD **)(*Query + 8LL) != Query || (v9 = (_QWORD *)Query[1], (_QWORD *)*v9 != v7) )
LABEL_11:
        __fastfail(3u);
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
    }
    RtlReleaseSRWLockExclusive(v5);
    if ( v7 )
      PerfpFreeQuery(*(_QWORD *)(a1 + 176), v7);
  }
  else
  {
    v11 = (_RTL_SRWLOCK *)(a1 + 128);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
    v12 = *(_QWORD **)(a1 + 136);
    while ( v12 != (_QWORD *)(a1 + 136) )
    {
      v13 = v12;
      v12 = (_QWORD *)*v12;
      PcwIsNotifierAlive(&OutputBuffer);
      if ( !OutputBuffer )
      {
        --*(_DWORD *)(a1 + 152);
        v14 = *v13;
        if ( *(_QWORD **)(*v13 + 8LL) != v13 )
          goto LABEL_11;
        v15 = (_QWORD *)v13[1];
        if ( (_QWORD *)*v15 != v13 )
          goto LABEL_11;
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        PerfpFreeQuery(*(_QWORD *)(a1 + 176), v13);
      }
    }
    RtlReleaseSRWLockExclusive(v11);
  }
  return PerfpReplyNotification(a1, 0LL, 0LL, 0LL);
}
