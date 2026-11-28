/*
 * XREFs of FlRdmapLogInterfaceEvent @ 0x1C01C5098
 * Callers:
 *     FlRdmaPnpEvent @ 0x1C00A3C90 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x1C00A3FC0 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C01C4E00 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01C5100 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

void __fastcall FlRdmapLogInterfaceEvent(_DWORD *a1, char a2, char a3)
{
  char v3; // al

  if ( (byte_1C0222707 & 0x10) != 0 )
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
