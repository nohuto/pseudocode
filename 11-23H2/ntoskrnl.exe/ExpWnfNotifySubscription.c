/*
 * XREFs of ExpWnfNotifySubscription
 * Callers:
 *     ExpWnfSubscribeWnfStateChange
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExpWnfInsertSubscriptionInPendingQueue
 *     ExpWnfStartKernelDispatcher
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 */

void __fastcall ExpWnfNotifySubscription(__int64 a1, __int64 a2, int a3, int a4)
{
  volatile signed __int64 *v4; // rbx
  struct _KPROCESS *v8; // rdi
  __int64 v9; // rbp
  _KEVENT *v10; // rcx

  v4 = (volatile signed __int64 *)(a1 + 112);
  v8 = 0LL;
  v9 = KeAbPreAcquire(a1 + 112, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4, 0LL, v9, v4);
  }
  if ( v9 )
  {
    *(_BYTE *)(v9 + 18) = 1;
  }
  if ( *(_QWORD *)(a2 + 48) && (unsigned int)ExpWnfInsertSubscriptionInPendingQueue(a2, a3) )
  {
    v8 = *(struct _KPROCESS **)(a2 + 40);
  }
  if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  if ( v8 )
  {
    if ( PsInitialSystemProcess == v8 )
    {
      ExpWnfStartKernelDispatcher(a4);
    }
    else
    {
      v10 = *(_KEVENT **)(v8[1].EndPadding[0] + 128);
      if ( v10 )
      {
        KeSetEvent(v10, 1, 0);
      }
    }
  }
}
