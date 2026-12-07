/*
 * XREFs of IoQueueThreadIrp
 * Callers:
 *     PiPagePathSetState
 *     PipSendGuestAssignedNotification
 * Callees:
 *     IopQueueThreadIrp
 */

void __stdcall IoQueueThreadIrp(PIRP Irp)
{
  IopQueueThreadIrp((__int64)Irp);
}
