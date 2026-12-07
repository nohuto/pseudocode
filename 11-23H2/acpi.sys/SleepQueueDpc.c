/*
 * XREFs of SleepQueueDpc
 * Callers:
 *     <none>
 * Callees:
 *     RestartContext
 */

__int64 **SleepQueueDpc()
{
  __int64 ***v0; // rax
  __int64 v1; // rcx
  __int64 v2; // rcx
  _QWORD *v3; // rcx
  __int64 *v4; // rcx
  __int64 **result; // rax
  __int64 *v6; // rax
  __int64 *v7; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v8; // [rsp+28h] [rbp-8h]

  v8 = &v7;
  v7 = (__int64 *)&v7;
  byte_1C00702E0 = KeAcquireSpinLockRaiseToDpc(&gmutSleep);
  while ( 1 )
  {
    v0 = (__int64 ***)SleepQueue;
    if ( (__int64 *)SleepQueue == &SleepQueue )
    {
      break;
    }
    v1 = *(_QWORD *)(SleepQueue + 16);
    if ( v1 > *(__int64 *)&SharedUserData.InterruptTime.LowPart )
    {
      ExSetTimer(SleepTimer, *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v1, 0LL, 0LL);
      break;
    }
    if ( *(__int64 **)(SleepQueue + 8) != &SleepQueue
      || (v2 = *(_QWORD *)SleepQueue, *(_QWORD *)(*(_QWORD *)SleepQueue + 8LL) != SleepQueue)
      || (SleepQueue = *(_QWORD *)SleepQueue, *(_QWORD *)(v2 + 8) = &SleepQueue, v3 = v8, *v8 != (__int64 *)&v7) )
    {
LABEL_14:
      __fastfail(3u);
    }
    v0[1] = v8;
    *v0 = &v7;
    *v3 = v0;
    v8 = (__int64 **)v0;
  }
  KeReleaseSpinLock(&gmutSleep, byte_1C00702E0);
  while ( 1 )
  {
    v4 = v7;
    result = &v7;
    if ( v7 == (__int64 *)&v7 )
    {
      return result;
    }
    if ( (__int64 **)v7[1] != &v7 )
    {
      goto LABEL_14;
    }
    v6 = (__int64 *)*v7;
    if ( *(__int64 **)(*v7 + 8) != v7 )
    {
      goto LABEL_14;
    }
    v7 = (__int64 *)*v7;
    v6[1] = (__int64)&v7;
    RestartContext(v4[3], (*(_DWORD *)(v4[3] + 64) & 0x100) == 0);
  }
}
