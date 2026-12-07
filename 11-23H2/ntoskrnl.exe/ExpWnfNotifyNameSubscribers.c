/*
 * XREFs of ExpWnfNotifyNameSubscribers
 * Callers:
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfDeleteProcessContext
 *     ExpWnfDeleteSubscription
 *     ExpWnfDeliverThreadNotifications
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfSubscribeNameInstance
 *     NtDeleteWnfStateName
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExpWnfInsertSubscriptionInPendingQueue
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfStartKernelDispatcher
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 */

signed __int32 __fastcall ExpWnfNotifyNameSubscribers(__int64 a1, int a2, int a3, unsigned int a4)
{
  volatile signed __int64 *v4; // rsi
  int v5; // r13d
  int v8; // r12d
  unsigned int v9; // ebx
  int v10; // ebp
  __int64 v11; // rdi
  _QWORD *v12; // r14
  _QWORD *v13; // rdi
  int inserted; // eax
  struct _KPROCESS *v15; // rcx
  signed __int32 result; // eax
  unsigned int v17; // edi
  _KEVENT *v18; // rcx

  v4 = (volatile signed __int64 *)(a1 + 112);
  v5 = a3;
  v8 = 0;
  v9 = 1;
  v10 = 1;
  v11 = KeAbPreAcquire(a1 + 112, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4, 0LL, v11, v4);
  }
  if ( v11 )
  {
    *(_BYTE *)(v11 + 18) = 1;
  }
  v12 = (_QWORD *)(a1 + 120);
  v13 = (_QWORD *)*v12;
  if ( (_QWORD *)*v12 != v12 )
  {
    do
    {
      if ( v10 && (*((_BYTE *)v13 + 36) & 1) != 0 )
      {
        v10 = 0;
      }
      inserted = ExpWnfInsertSubscriptionInPendingQueue((__int64)(v13 - 8), a2);
      v15 = (struct _KPROCESS *)*(v13 - 3);
      if ( inserted )
      {
        if ( v15 == PsInitialSystemProcess )
        {
          v8 = 1;
        }
        else
        {
          v18 = *(_KEVENT **)(v15[1].EndPadding[0] + 128);
          if ( v18 )
          {
            KeSetEvent(v18, 1, 0);
          }
        }
      }
      v13 = (_QWORD *)*v13;
    }
    while ( v13 != v12 );
    v5 = a3;
  }
  if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)v4);
  }
  result = KeAbPostRelease((ULONG_PTR)v4);
  if ( v10 && (a2 & 1) != 0 )
  {
    if ( v8 || !v5 )
    {
      v9 = 0;
    }
    v17 = a4;
    result = ExpWnfNotifyNameSubscribers(a1, 8LL, v9, a4);
  }
  else
  {
    v17 = a4;
  }
  if ( v8 )
  {
    if ( v5 )
    {
      return ExpWnfStartKernelDispatcher(v17);
    }
  }
  return result;
}
