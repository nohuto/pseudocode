/*
 * XREFs of ndisMPeriodicPendingReceives
 * Callers:
 *     ndisMQueueReceiveNetBufferLists
 * Callees:
 *     <none>
 */

bool __fastcall ndisMPeriodicPendingReceives(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 *a2,
        int a3,
        unsigned int a4,
        char a5,
        _QWORD *a6)
{
  unsigned __int64 *p_SpinLock; // rbp
  KIRQL v7; // r13
  __int64 v8; // r14
  __int64 *v9; // r15
  bool v10; // si
  unsigned __int64 *v13; // rcx
  unsigned __int64 v14; // rcx
  _NET_BUFFER_LIST *QueuedTail; // rax
  _NET_BUFFER_LIST *i; // rax
  bool result; // al

  p_SpinLock = &a1->PeriodicReceiveQueue.SpinLock;
  v7 = 0;
  v8 = a4;
  v9 = 0LL;
  v10 = 0;
  v13 = &a1->PeriodicReceiveQueue.SpinLock;
  if ( (a5 & 1) != 0 )
  {
    KeAcquireSpinLockAtDpcLevel(v13);
  }
  else
  {
    v7 = KeAcquireSpinLockRaiseToDpc(v13);
  }
  a1->PeriodicReceiveQueue.LockThread = KeGetCurrentThread();
  v14 = v8 + a1->PeriodicReceiveQueue.NumMQueuedNbls;
  if ( a1->PeriodicReceiveQueue.State == PeriodicReceivesOn && v14 < 0x3E8 )
  {
    a1->PeriodicReceiveQueue.TrackingPending += v8;
    v10 = 1;
    QueuedTail = a1->PeriodicReceiveQueue.QueuedTail;
    if ( QueuedTail )
    {
      QueuedTail->Link.Alignment = (unsigned __int64)a2;
    }
    else
    {
      a1->PeriodicReceiveQueue.QueuedHead = (_NET_BUFFER_LIST *)a2;
    }
    for ( i = (_NET_BUFFER_LIST *)a2; a2; a2 = (__int64 *)*a2 )
    {
      i = (_NET_BUFFER_LIST *)a2;
      *((_DWORD *)a2 + 16) = a3;
    }
    a1->PeriodicReceiveQueue.TrackingQueued += v8;
    a1->PeriodicReceiveQueue.NumMQueuedNbls += v8;
    a1->PeriodicReceiveQueue.QueuedTail = i;
  }
  else
  {
    if ( !HIDWORD(v14) )
    {
      v10 = (unsigned int)v14 >= 0x3E8;
    }
    v9 = a2;
  }
  a1->PeriodicReceiveQueue.LockThread = 0LL;
  if ( (a5 & 1) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(p_SpinLock);
  }
  else
  {
    KeReleaseSpinLock(p_SpinLock, v7);
  }
  result = v10;
  *a6 = v9;
  return result;
}
