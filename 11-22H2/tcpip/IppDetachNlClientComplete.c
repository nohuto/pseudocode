/*
 * XREFs of IppDetachNlClientComplete @ 0x1C01985A0
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C0037D70 (UdpSendMessagesOnPath.c)
 *     IppProcessDeliverList @ 0x1C0042BD0 (IppProcessDeliverList.c)
 *     IppDereferenceNlClient @ 0x1C004B4F0 (IppDereferenceNlClient.c)
 *     TcpContinueCreateAndConnect @ 0x1C006A990 (TcpContinueCreateAndConnect.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     Icmpv6pHandleError @ 0x1C00B63D8 (Icmpv6pHandleError.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0198600 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDetachNlClientComplete(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, Context);
}
