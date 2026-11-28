/*
 * XREFs of UcxEndpointEventHandler_CompletePendingOperation @ 0x1C000C870
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C000C88C (UsbDevice_PendingOperationCompleteByEndpoint.c)
 */

__int64 __fastcall UcxEndpointEventHandler_CompletePendingOperation(__int64 a1)
{
  UsbDevice_PendingOperationCompleteByEndpoint(*(_QWORD *)(a1 + 72));
  return 0LL;
}
