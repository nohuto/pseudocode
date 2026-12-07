/*
 * XREFs of LdrpWorkCallback
 * Callers:
 *     <none>
 * Callees:
 *     LdrpProcessWork
 *     LdrpThreadTokenSetImpersonationToken
 *     LdrpUpdateStatistics
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 */

void __fastcall LdrpWorkCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_WORK Work)
{
  bool v3; // di
  __int64 *v4; // rbx
  __int64 v5; // rax

  v3 = 0;
  if ( !LdrpDetourExist )
  {
    do
    {
      RtlEnterCriticalSection(&LdrpWorkQueueLock);
      v4 = (__int64 *)LdrpWorkQueue;
      if ( *(__int64 **)(LdrpWorkQueue + 8) != &LdrpWorkQueue
        || (v5 = *(_QWORD *)LdrpWorkQueue, *(_QWORD *)(*(_QWORD *)LdrpWorkQueue + 8LL) != LdrpWorkQueue) )
      {
        __fastfail(3u);
      }
      LdrpWorkQueue = *(_QWORD *)LdrpWorkQueue;
      *(_QWORD *)(v5 + 8) = &LdrpWorkQueue;
      if ( &LdrpWorkQueue != v4 )
      {
        ++LdrpWorkInProgress;
        LdrpUpdateStatistics();
      }
      RtlLeaveCriticalSection(&LdrpWorkQueueLock);
      if ( &LdrpWorkQueue == v4 )
      {
        break;
      }
      if ( !v3 && LdrpMainThreadToken )
      {
        v3 = (int)LdrpThreadTokenSetImpersonationToken((__int64)LdrpMainThreadToken) >= 0;
      }
      LdrpProcessWork((__int64)(v4 - 8), 0);
    }
    while ( !LdrpDetourExist );
    if ( v3 )
    {
      LdrpThreadTokenSetImpersonationToken(0LL);
    }
  }
}
