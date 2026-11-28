/*
 * XREFs of IppDetachNlClientComplete @ 0x1C0199300
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C0037DB0 (UdpSendMessagesOnPath.c)
 *     IppProcessDeliverList @ 0x1C00430A0 (IppProcessDeliverList.c)
 *     IppDereferenceNlClient @ 0x1C004BC80 (IppDereferenceNlClient.c)
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     Icmpv6pHandleError @ 0x1C00B6D08 (Icmpv6pHandleError.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0199360 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDetachNlClientComplete(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, Context);
}
