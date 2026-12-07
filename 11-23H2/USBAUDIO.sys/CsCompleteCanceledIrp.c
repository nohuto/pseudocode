/*
 * XREFs of CsCompleteCanceledIrp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CsCompleteCanceledIrp(PIO_CSQ Csq, PIRP Irp)
{
  ExFreePool(Irp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink);
  Irp->IoStatus.Information = 0LL;
  Irp->IoStatus.Status = STATUS_CANCELLED;
  IofCompleteRequest(Irp, 0);
}
