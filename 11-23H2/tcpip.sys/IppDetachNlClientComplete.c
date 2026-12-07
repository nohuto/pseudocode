/*
 * XREFs of IppDetachNlClientComplete
 * Callers:
 *     Icmpv6pHandleError
 *     IppDereferenceNlClient
 *     IppProcessDeliverList
 *     TcpContinueCreateAndConnect
 *     TcpGetConnectionObject
 *     UdpSendMessagesOnPath
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine
 */

void __fastcall IppDetachNlClientComplete(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
  {
    IoQueueWorkItem(Context[8], (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  }
  else
  {
    IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (char *)Context);
  }
}
