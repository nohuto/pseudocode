/*
 * XREFs of DpiPendingIrpCancelQueueComplete
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DpiPendingIrpCancelQueueComplete(PIO_CSQ Csq, PIRP Irp)
{
  Irp->IoStatus.Information = 0LL;
  Irp->IoStatus.Status = STATUS_CANCELLED;
  IofCompleteRequest(Irp, 0);
}
