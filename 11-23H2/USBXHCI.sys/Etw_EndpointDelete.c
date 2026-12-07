/*
 * XREFs of Etw_EndpointDelete
 * Callers:
 *     Endpoint_EvtEndpointCleanupCallback
 * Callees:
 *     McTemplateK0pppnnn_EtwWriteTransfer
 */

NTSTATUS __fastcall Etw_EndpointDelete(__int64 a1, _QWORD *a2)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    return McTemplateK0pppnnn_EtwWriteTransfer(
             (__int64)a2 + 103,
             &USBXHCI_ETW_EVENT_ENDPOINT_DELETE,
             0LL,
             *(_QWORD *)(*a2 + 8LL),
             a2[1],
             a2[3]);
  }
  return result;
}
