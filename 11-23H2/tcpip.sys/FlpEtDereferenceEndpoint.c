/*
 * XREFs of FlpEtDereferenceEndpoint
 * Callers:
 *     FlpEtCancelDeleteEndpointNotification
 *     FlpEtDeleteEtFilter
 *     FlpEtEndpointDeleteNotification
 * Callees:
 *     FlpEtDeleteEndpoint
 *     McTemplateK0xqbr1qqqp_EtwWriteTransfer
 */

void __fastcall FlpEtDereferenceEndpoint(volatile signed __int32 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // [rsp+20h] [rbp-38h]
  int v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+40h] [rbp-18h]

  if ( _InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE) == 3 )
  {
    FlpEtDeleteEndpoint((void *)a1);
    if ( (unk_1C0222709 & 0x20) != 0 )
    {
      v7 = 0;
      v6 = 0;
      v5 = 0;
      v4 = 0;
      McTemplateK0xqbr1qqqp_EtwWriteTransfer(v2, &TCPIP_TEREDO_CLOSE, v3, 0LL, v4, 0LL, v5, v6, v7, a1);
    }
  }
}
