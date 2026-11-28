/*
 * XREFs of UdpInitializeAf @ 0x1C00C3320
 * Callers:
 *     <none>
 * Callees:
 *     UdpInitializeConfig @ 0x1C00C335C (UdpInitializeConfig.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0135770 (McTemplateK0qq_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpInitializeAf(__int64 a1, __int64 a2)
{
  int v3; // ebx

  v3 = UdpInitializeConfig(a2);
  if ( v3 >= 0 && (byte_1C0219082 & 4) != 0 )
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_ATTACH_AF,
      &MICROSOFT_TCPIP_PROVIDER,
      0LL,
      *(unsigned __int16 *)(a2 + 24));
  return (unsigned int)v3;
}
