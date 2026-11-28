/*
 * XREFs of UdpUpdateGlobalParameters @ 0x1C0144644
 * Callers:
 *     UdpInitializeConfig @ 0x1C00C335C (UdpInitializeConfig.c)
 *     UdpSetAllGlobalParameters @ 0x1C0144560 (UdpSetAllGlobalParameters.c)
 * Callees:
 *     UdpOffloadSetUro @ 0x1C00C343C (UdpOffloadSetUro.c)
 *     McTemplateK0qu_EtwWriteTransfer @ 0x1C01443D8 (McTemplateK0qu_EtwWriteTransfer.c)
 */

void __fastcall UdpUpdateGlobalParameters(__int64 a1, _BYTE *a2)
{
  char v2; // r9
  __int64 v3; // r8
  __int64 v4; // [rsp+20h] [rbp-18h]

  v2 = *(_BYTE *)(a1 + 136);
  v3 = a1;
  LOBYTE(a1) = *a2;
  if ( *a2 != 0xFF )
  {
    *(_BYTE *)(v3 + 136) = (_BYTE)a1 != 0;
    if ( ((_BYTE)a1 != 0) != v2 )
      UdpOffloadSetUro(*(_WORD *)(v3 + 24), (_BYTE)a1 == 0);
  }
  if ( (byte_1C0219084 & 1) != 0 )
  {
    LOBYTE(v4) = *(_BYTE *)(v3 + 136);
    McTemplateK0qu_EtwWriteTransfer(a1, (__int64)a2, v3, *(unsigned __int16 *)(v3 + 24), v4);
  }
}
