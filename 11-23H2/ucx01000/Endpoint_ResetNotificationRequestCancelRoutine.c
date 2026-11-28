/*
 * XREFs of Endpoint_ResetNotificationRequestCancelRoutine @ 0x1C00192F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Endpoint_ResetNotificationRequestCancelRoutine(__int64 a1, _IRP *a2)
{
  _LIST_ENTRY *Flink; // rdi
  KIRQL v4; // al
  _LIST_ENTRY *v5; // rbp

  Flink = a2->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[48]);
  v5 = Flink[50].Flink;
  Flink[49].Blink = 0LL;
  Flink[50].Flink = 0LL;
  LOBYTE(Flink[48].Blink) = v4;
  a2->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)&Flink[48], (KIRQL)Flink[48].Blink);
  if ( &v5[5] == (_LIST_ENTRY *)a2->Tail.Overlay.CurrentStackLocation->FileObject )
    HIDWORD(v5->Blink) = -1412628480;
  HIDWORD(v5[5].Flink) = -1073676288;
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = -1073741536;
  IofCompleteRequest(a2, 0);
}
