/*
 * XREFs of PerfpEndQuery @ 0x180137C40
 * Callers:
 *     PerfpNotificationCallback @ 0x1800CE5D0 (PerfpNotificationCallback.c)
 * Callees:
 *     PerfpFindQuery @ 0x1800CE564 (PerfpFindQuery.c)
 *     PcwIsNotifierAlive @ 0x180136BA0 (PcwIsNotifierAlive.c)
 *     PerfpFreeQuery @ 0x180138238 (PerfpFreeQuery.c)
 *     PerfpReplyNotification @ 0x1801389F0 (PerfpReplyNotification.c)
 */

__int64 __fastcall PerfpEndQuery(__int64 a1, __int64 a2)
{
  _RTL_SRWLOCK *v4; // rbp
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _RTL_SRWLOCK *v9; // rsi
  _QWORD *Query; // rax
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // rax
  char OutputBuffer; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2 || *(_DWORD *)(a2 + 4) )
  {
    v9 = (_RTL_SRWLOCK *)(a1 + 128);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
    Query = PerfpFindQuery(a1, (_QWORD *)a2);
    v11 = Query;
    if ( Query )
    {
      --*(_DWORD *)(a1 + 152);
      v12 = *Query;
      if ( *(_QWORD **)(*Query + 8LL) != Query || (v13 = (_QWORD *)Query[1], (_QWORD *)*v13 != v11) )
LABEL_17:
        __fastfail(3u);
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
    }
    RtlReleaseSRWLockExclusive(v9);
    if ( v11 )
      PerfpFreeQuery(*(_QWORD *)(a1 + 176));
  }
  else
  {
    v4 = (_RTL_SRWLOCK *)(a1 + 128);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
    v5 = *(_QWORD **)(a1 + 136);
    while ( v5 != (_QWORD *)(a1 + 136) )
    {
      v6 = v5;
      v5 = (_QWORD *)*v5;
      PcwIsNotifierAlive(&OutputBuffer, *(_QWORD *)(a1 + 168), v6 + 4);
      if ( !OutputBuffer )
      {
        --*(_DWORD *)(a1 + 152);
        v7 = *v6;
        if ( *(_QWORD **)(*v6 + 8LL) != v6 )
          goto LABEL_17;
        v8 = (_QWORD *)v6[1];
        if ( (_QWORD *)*v8 != v6 )
          goto LABEL_17;
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        PerfpFreeQuery(*(_QWORD *)(a1 + 176));
      }
    }
    RtlReleaseSRWLockExclusive(v4);
  }
  return PerfpReplyNotification(a1, 0LL, 0LL, 0LL);
}
