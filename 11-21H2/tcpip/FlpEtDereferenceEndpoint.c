/*
 * XREFs of FlpEtDereferenceEndpoint @ 0x1C00D0F74
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x1C00A0404 (FlpEtDeleteEtFilter.c)
 *     FlpEtCancelDeleteEndpointNotification @ 0x1C00D0EE4 (FlpEtCancelDeleteEndpointNotification.c)
 *     FlpEtEndpointDeleteNotification @ 0x1C01B8930 (FlpEtEndpointDeleteNotification.c)
 * Callees:
 *     FlpEtDeleteEndpoint @ 0x1C00D0F1A (FlpEtDeleteEndpoint.c)
 *     McTemplateK0xqbr1qqqp_EtwWriteTransfer @ 0x1C01B8AA0 (McTemplateK0xqbr1qqqp_EtwWriteTransfer.c)
 */

void __fastcall FlpEtDereferenceEndpoint(volatile signed __int32 *a1)
{
  char v1; // bl
  int v2; // ecx
  int v3; // r8d

  v1 = (char)a1;
  if ( _InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE) == 3 )
  {
    FlpEtDeleteEndpoint((void *)a1);
    if ( (byte_1C0219089 & 0x20) != 0 )
      McTemplateK0xqbr1qqqp_EtwWriteTransfer(v2, (unsigned int)&TCPIP_TEREDO_CLOSE, v3, 0, 0, 0LL, 0, 0, 0, v1);
  }
}
