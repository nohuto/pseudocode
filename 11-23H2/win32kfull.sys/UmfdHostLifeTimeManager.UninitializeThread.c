/*
 * XREFs of ?UninitializeThread@UmfdHostLifeTimeManager@@SAXXZ
 * Callers:
 *     UmfdDispatchEscape
 *     UmfdUninitializeThread
 * Callees:
 *     ??0UmfdHostExclusiveReadyLock@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?Cancel@CWaitableWorkItem@CMultipleConsumerWorkQueue@@QEAAXXZ
 *     ?Destroy@UmfdTls@@CAXPEAV1@@Z
 *     ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 *     ?UmfdCancelServerOutstandingRequests@@YAJPEAX@Z
 *     ?UmfdGetServerPort@@YAPEAXW4FontDriverType@@@Z
 *     W32GetThreadWin32Thread
 */

void UmfdHostLifeTimeManager::UninitializeThread(void)
{
  __int64 ThreadWin32Thread; // rax
  __int64 v1; // rcx
  struct UmfdTls *v2; // rbx
  _SLIST_HEADER **ServerPort; // rdi
  CMultipleConsumerWorkQueue::CWaitableWorkItem **v4; // rbx
  __int64 v5; // rax
  _QWORD *v6; // rcx
  unsigned __int64 *v7; // [rsp+30h] [rbp+8h] BYREF

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread && *(_QWORD *)(ThreadWin32Thread + 352) )
  {
    UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock::UmfdHostExclusiveReadyLock((UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock *)&v7);
    *(_BYTE *)(*(_QWORD *)(SGDGetSessionState(v1) + 32) + 23536LL) = 0;
    PUSHLOCKEX::~PUSHLOCKEX(&v7);
    v2 = UmfdTls::EnsureTls();
    ServerPort = (_SLIST_HEADER **)UmfdGetServerPort(*((unsigned int *)v2 + 2));
    if ( ServerPort )
    {
      v4 = (CMultipleConsumerWorkQueue::CWaitableWorkItem **)*((_QWORD *)v2 + 2);
      if ( v4 )
      {
        if ( *v4 )
        {
          CMultipleConsumerWorkQueue::CWaitableWorkItem::Cancel(*v4);
          *v4 = 0LL;
        }
        EngFreeMem(v4);
      }
      UmfdCancelServerOutstandingRequests(ServerPort);
    }
    v5 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v5 )
    {
      v6 = *(_QWORD **)(v5 + 352);
      if ( v6 )
      {
        *(_QWORD *)(v5 + 352) = 0LL;
        UmfdTls::Destroy(v6);
      }
    }
  }
}
