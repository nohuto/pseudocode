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

char __fastcall KiFastExitThreadWait(struct _KPRCB *a1, __int64 a2, char a3)
{
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp+20h] BYREF

  *(_BYTE *)(a2 + 388) = 2;
  _InterlockedOr(v7, 0);
  if ( *(_QWORD *)(a2 + 64) )
  {
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v8);
      }
      while ( *(_QWORD *)(a2 + 64) );
    }
    *(_QWORD *)(a2 + 64) = 0LL;
  }
  return KiExitThreadWait(a1, a2, a3);
}
