/*
 * XREFs of WmipNotificationIrpCancel
 * Callers:
 *     <none>
 * Callees:
 *     IofCompleteRequest
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KxReleaseQueuedSpinLock
 *     WmipClearIrpObjectList
 */

void __fastcall WmipNotificationIrpCancel(__int64 a1, IRP *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(&WmipCancelSpinLock, &LockHandle);
  WmipClearIrpObjectList((__int64)a2);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v3, v4, v5);
  KeReleaseQueuedSpinLock(7uLL, a2->CancelIrql);
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = STATUS_CANCELLED;
  IofCompleteRequest(a2, 0);
}
