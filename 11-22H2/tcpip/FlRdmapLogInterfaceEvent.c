/*
 * XREFs of FlRdmapLogInterfaceEvent @ 0x1C01C41E8
 * Callers:
 *     FlRdmaPnpEvent @ 0x1C00A3510 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x1C00A3840 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C01C3F50 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01C4250 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C01564B4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

void __fastcall FlRdmapLogInterfaceEvent(_DWORD *a1, char a2, char a3)
{
  char v3; // al

  if ( (byte_1C0221747 & 0x10) != 0 )
  {
    v3 = (a1[40] & 2) != 0 && (a1[39] & 6) == 0;
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_INTERFACE_EVENT,
      &MICROSOFT_TCPIP_PROVIDER,
      a1[238],
      a2,
      v3,
      a3);
  }
}
