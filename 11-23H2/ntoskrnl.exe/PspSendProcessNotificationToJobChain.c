/*
 * XREFs of PspSendProcessNotificationToJobChain
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     PspLockJobConditionally
 *     PspLockRootJobFromProcess
 *     PspSendJobNotification
 *     PspUnlockJob
 *     PspUnlockJobConditionally
 */

void __fastcall PspSendProcessNotificationToJobChain(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 i; // rbx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v8 = 0LL;
  v7 = 0LL;
  PspLockRootJobFromProcess(a1, (__int64)CurrentThread, &v8, &v7);
  for ( i = v8; i; i = *(_QWORD *)(i + 1288) )
  {
    PspLockJobConditionally(i, &v7);
    if ( *(_QWORD *)(i + 552) )
    {
      if ( ((1 << a2) & *(_DWORD *)(i + 1088)) != 0 )
      {
        PspSendJobNotification(i, a2, a3, 0);
      }
    }
    PspUnlockJobConditionally(i, &v7);
  }
  PspUnlockJob(v7, (__int64)CurrentThread);
}
