/*
 * XREFs of ?ndisInsertInWorkQueue@@YAXPEAU_NDIS_WORK_QUEUE@@PEAU_WORK_QUEUE_ITEM@@E@Z
 * Callers:
 *     ndisKillReceiveWorkerThreadPool
 *     ndisQueueDpcWorkItem
 *     ndisQueuePeriodicReceivesWorkItem
 *     ndisReceiveWorkerThread
 * Callees:
 *     <none>
 */

void __fastcall ndisInsertInWorkQueue(_KSEMAPHORE *a1, struct _WORK_QUEUE_ITEM *a2, char a3)
{
  KSPIN_LOCK *p_Blink; // rdi
  KSPIN_LOCK *v5; // rcx
  KIRQL v8; // bp
  _LIST_ENTRY *Flink; // rcx

  p_Blink = (KSPIN_LOCK *)&a1->Header.WaitListHead.Blink;
  v5 = (KSPIN_LOCK *)&a1->Header.WaitListHead.Blink;
  v8 = 2;
  if ( a3 )
  {
    KeAcquireSpinLockAtDpcLevel(v5);
  }
  else
  {
    v8 = KeAcquireSpinLockRaiseToDpc(v5);
  }
  Flink = a1->Header.WaitListHead.Flink;
  if ( (_KSEMAPHORE *)Flink->Flink != a1 )
  {
    __fastfail(3u);
  }
  a2->List.Blink = Flink;
  a2->List.Flink = (_LIST_ENTRY *)a1;
  Flink->Flink = &a2->List;
  a1->Header.WaitListHead.Flink = &a2->List;
  ++a1->Limit;
  if ( a3 )
  {
    KeReleaseSpinLockFromDpcLevel(p_Blink);
  }
  else
  {
    KeReleaseSpinLock(p_Blink, v8);
  }
  KeReleaseSemaphore(a1 + 1, 0, 1, 0);
}
