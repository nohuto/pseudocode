/*
 * XREFs of FlRdmapLogInterfaceEvent @ 0x1C01B97E8
 * Callers:
 *     FlRdmaPnpEvent @ 0x1C00AB090 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x1C00AB5B0 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C01B9550 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01B9850 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall FlRdmapLogInterfaceEvent(__int64 a1, char a2, char a3)
{
  NTSTATUS result; // eax

  if ( (byte_1C0219087 & 0x10) != 0 )
    return McTemplateK0qqqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &NDKPI_INTERFACE_EVENT,
             &MICROSOFT_TCPIP_PROVIDER,
             *(_DWORD *)(a1 + 944),
             a2,
             (*(_DWORD *)(a1 + 156) & 0x46) == 64,
             a3);
  return result;
}
