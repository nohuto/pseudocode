/*
 * XREFs of FsRtlNotifySetCancelRoutine
 * Callers:
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 * Callees:
 *     FsRtlCancelNotify
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

char __fastcall FsRtlNotifySetCancelRoutine(PIRP a1, __int64 a2)
{
  char v3; // si
  __int64 v6; // rbx
  KIRQL CancelIrql; // dl

  v3 = 0;
  a1->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
  if ( a2 )
  {
    v6 = _InterlockedExchange64((volatile __int64 *)&a1->CancelRoutine, 0LL);
    CancelIrql = a1->CancelIrql;
    a1->IoStatus.Information = 0LL;
    KeReleaseQueuedSpinLock(7uLL, CancelIrql);
    if ( v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 112));
      return 1;
    }
  }
  else if ( a1->Cancel )
  {
    FsRtlCancelNotify(0LL, (__int64)a1);
  }
  else
  {
    _InterlockedExchange64((volatile __int64 *)&a1->CancelRoutine, (__int64)FsRtlCancelNotify);
    KeReleaseQueuedSpinLock(7uLL, a1->CancelIrql);
  }
  return v3;
}
