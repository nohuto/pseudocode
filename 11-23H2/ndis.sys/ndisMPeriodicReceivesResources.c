/*
 * XREFs of ndisMPeriodicReceivesResources
 * Callers:
 *     ndisMQueueReceiveNetBufferLists
 * Callees:
 *     ndisCopyPeriodicReceiveNbl
 *     ndisFreePeriodicReceives
 */

char __fastcall ndisMPeriodicReceivesResources(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        char a5)
{
  KIRQL v5; // r13
  char v6; // r15
  _QWORD *v8; // rsi
  PNET_BUFFER_LIST v10; // rax
  __int64 v11; // rcx
  _NET_BUFFER_LIST *v12; // rdi
  unsigned int v13; // ebp
  _NET_BUFFER_LIST *i; // r12
  PNET_BUFFER_LIST v15; // rax
  unsigned __int64 *p_SpinLock; // rcx
  unsigned __int64 *v17; // rcx

  a1->PeriodicReceiveQueue.TrackingResources += a4;
  v5 = 0;
  v6 = 0;
  v8 = (_QWORD *)a2;
  if ( a1->PeriodicReceiveQueue.State == PeriodicReceivesOn )
  {
    v10 = ndisCopyPeriodicReceiveNbl((__int64)a1, a3, a2);
    v12 = v10;
    if ( v10 )
    {
      v13 = 1;
      for ( i = v10; ; i = v15 )
      {
        v8 = (_QWORD *)*v8;
        if ( !v8 )
        {
          break;
        }
        v15 = ndisCopyPeriodicReceiveNbl(v11, a3, (__int64)v8);
        if ( !v15 )
        {
          ndisFreePeriodicReceives(v12);
          return v6;
        }
        i->Link.Alignment = (unsigned __int64)v15;
        ++v13;
      }
      p_SpinLock = &a1->PeriodicReceiveQueue.SpinLock;
      if ( (a5 & 1) != 0 )
      {
        KeAcquireSpinLockAtDpcLevel(p_SpinLock);
      }
      else
      {
        v5 = KeAcquireSpinLockRaiseToDpc(p_SpinLock);
      }
      a1->PeriodicReceiveQueue.LockThread = KeGetCurrentThread();
      if ( a1->PeriodicReceiveQueue.State == PeriodicReceivesOn
        && a1->PeriodicReceiveQueue.NumMQueuedNbls + (unsigned __int64)a4 < 0x3E8 )
      {
        a1->PeriodicReceiveQueue.TrackingQueued += v13;
        _InterlockedExchangeAdd(&a1->PeriodicReceiveQueue.NblsAllocated, v13);
        if ( a1->PeriodicReceiveQueue.QueuedHead )
        {
          a1->PeriodicReceiveQueue.QueuedTail->Next = v12;
        }
        else
        {
          a1->PeriodicReceiveQueue.QueuedHead = v12;
        }
        a1->PeriodicReceiveQueue.NumMQueuedNbls += v13;
        v6 = 1;
        a1->PeriodicReceiveQueue.QueuedTail = i;
      }
      else
      {
        ndisFreePeriodicReceives(v12);
      }
      a1->PeriodicReceiveQueue.LockThread = 0LL;
      v17 = &a1->PeriodicReceiveQueue.SpinLock;
      if ( (a5 & 1) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel(v17);
      }
      else
      {
        KeReleaseSpinLock(v17, v5);
      }
    }
  }
  return v6;
}
