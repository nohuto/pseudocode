/*
 * XREFs of UcxEndpointEventHandler_CompletePendingTreePurge @ 0x1C0010670
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_PendingTreePurgeCompleteByEndpoint @ 0x1C0010688 (UsbDevice_PendingTreePurgeCompleteByEndpoint.c)
 */

__int64 UcxEndpointEventHandler_CompletePendingTreePurge()
{
  UsbDevice_PendingTreePurgeCompleteByEndpoint();
  return 0LL;
}
