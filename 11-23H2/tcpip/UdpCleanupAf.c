/*
 * XREFs of UdpCleanupAf @ 0x1C01593C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C01422B4 (McTemplateK0qq_EtwWriteTransfer.c)
 */

void __fastcall UdpCleanupAf(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-18h]

  v2 = *(void **)(a1 + 128);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  if ( (byte_1C0222702 & 4) != 0 )
  {
    LODWORD(v3) = *(unsigned __int16 *)(a1 + 24);
    McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &UDP_DETACH_AF, &MICROSOFT_TCPIP_PROVIDER, 0, v3);
  }
}
