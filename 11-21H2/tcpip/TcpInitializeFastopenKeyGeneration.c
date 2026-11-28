/*
 * XREFs of TcpInitializeFastopenKeyGeneration @ 0x1C00BA758
 * Callers:
 *     TcpStartModule @ 0x1C00B6E30 (TcpStartModule.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C0087954 (TcpUpdateFastopenKey.c)
 *     RtlInitializeScalableMrswLock @ 0x1C00BB29C (RtlInitializeScalableMrswLock.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0135770 (McTemplateK0qq_EtwWriteTransfer.c)
 */

NTSTATUS TcpInitializeFastopenKeyGeneration()
{
  NTSTATUS result; // eax
  int pbInput; // [rsp+40h] [rbp+8h] BYREF

  pbInput = 128;
  RtlInitializeScalableMrswLock(&qword_1C021A140);
  result = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RNG", 0LL, 1u);
  if ( result < 0 )
  {
    if ( (byte_1C0219082 & 1) != 0 )
      result = McTemplateK0qq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                 &MICROSOFT_TCPIP_PROVIDER,
                 3LL,
                 result);
    phAlgorithm = 0LL;
  }
  else
  {
    result = BCryptOpenAlgorithmProvider(&hAlgorithm, L"AES", 0LL, 1u);
    if ( result < 0 )
    {
      if ( (byte_1C0219082 & 1) != 0 )
        result = McTemplateK0qq_EtwWriteTransfer(
                   MICROSOFT_TCPIP_PROVIDER_Context,
                   &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                   &MICROSOFT_TCPIP_PROVIDER,
                   4LL,
                   result);
      hAlgorithm = 0LL;
    }
    else
    {
      BCryptSetProperty(hAlgorithm, L"KeyLength", (PUCHAR)&pbInput, 4u, 0);
      BCryptSetProperty(hAlgorithm, L"ChainingMode", (PUCHAR)L"ChainingModeECB", 0x20u, 0);
      return TcpUpdateFastopenKey(0LL, 0);
    }
  }
  return result;
}
