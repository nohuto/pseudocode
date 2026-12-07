/*
 * XREFs of SleepQueueRequest
 * Callers:
 *     SleepStall
 * Callees:
 *     PushFrame
 */

__int64 __fastcall SleepQueueRequest(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  int v4; // ebx
  __int64 *v5; // r9
  _QWORD *v6; // r8
  __int64 v7; // rdx
  __int64 *i; // rax
  __int64 v9; // rdx
  __int64 *v10; // rcx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = 0LL;
  v2 = a2;
  v4 = PushFrame(a1, 1346718803, 0x40uLL, (__int64)ProcessSleep, &v14);
  if ( v4 >= 0 )
  {
    byte_1C00702E0 = KeAcquireSpinLockRaiseToDpc(&gmutSleep);
    v5 = &SleepQueue;
    v6 = v14;
    v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 10000 * v2;
    v14[6] = v7;
    v6[7] = a1;
    for ( i = (__int64 *)qword_1C00702C8; ; i = (__int64 *)i[1] )
    {
      if ( i == &SleepQueue )
      {
        goto LABEL_9;
      }
      if ( v7 >= i[2] )
      {
        break;
      }
      v5 = i;
    }
    v9 = *i;
    v10 = v6 + 4;
    if ( *(__int64 **)(*i + 8) != i )
    {
LABEL_11:
      __fastfail(3u);
    }
    *v10 = v9;
    v6[5] = i;
    *(_QWORD *)(v9 + 8) = v10;
    *i = (__int64)v10;
LABEL_9:
    if ( (__int64 *)v5[1] == &SleepQueue )
    {
      v11 = SleepQueue;
      v12 = v6 + 4;
      if ( *(__int64 **)(SleepQueue + 8) != &SleepQueue )
      {
        goto LABEL_11;
      }
      *v12 = SleepQueue;
      v6[5] = &SleepQueue;
      *(_QWORD *)(v11 + 8) = v12;
      SleepQueue = (__int64)(v6 + 4);
      ExSetTimer(SleepTimer, *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v6[6], 0LL, 0LL);
    }
    KeReleaseSpinLock(&gmutSleep, byte_1C00702E0);
  }
  return (unsigned int)v4;
}
