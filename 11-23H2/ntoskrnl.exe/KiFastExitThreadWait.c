/*
 * XREFs of KiFastExitThreadWait
 * Callers:
 *     KeDelayExecutionThread
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForGate
 *     KeWaitForSingleObject
 *     KiWaitForAllObjects
 * Callees:
 *     KeYieldProcessorEx
 *     KiExitThreadWait
 */

char __fastcall KiFastExitThreadWait(struct _KPRCB *a1, struct _KTHREAD *a2, char a3)
{
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp+20h] BYREF

  a2->WaitBlockFill6[68] = 2;
  _InterlockedOr(v7, 0);
  if ( a2->ThreadLock )
  {
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->ThreadLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v8);
      }
      while ( a2->ThreadLock );
    }
    a2->ThreadLock = 0LL;
  }
  return KiExitThreadWait(a1, (__int64)a2, a3);
}
