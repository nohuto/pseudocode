/*
 * XREFs of FlRdmapLogInterfaceEvent
 * Callers:
 *     FlRdmaBindAdapter
 *     FlRdmaPnpEvent
 *     FlRdmapNSINotificationWorkerRoutine
 *     FlRdmaUnbindAdapter
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

void __fastcall FlRdmapLogInterfaceEvent(_DWORD *a1, char a2, char a3)
{
  char v3; // al

  if ( (unk_1C0222707 & 0x10) != 0 )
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
