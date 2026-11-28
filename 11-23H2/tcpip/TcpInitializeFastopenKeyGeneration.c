/*
 * XREFs of TcpInitializeFastopenKeyGeneration @ 0x1C00C3550
 * Callers:
 *     TcpStartModule @ 0x1C00C9670 (TcpStartModule.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C00C1064 (TcpUpdateFastopenKey.c)
 *     RtlInitializeScalableMrswLock @ 0x1C00C3F20 (RtlInitializeScalableMrswLock.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C01422B4 (McTemplateK0qq_EtwWriteTransfer.c)
 */

NTSTATUS TcpInitializeFastopenKeyGeneration()
{
  NTSTATUS result; // eax
  int pbInput; // [rsp+40h] [rbp+8h] BYREF

  pbInput = 128;
  RtlInitializeScalableMrswLock(&qword_1C0224400);
  result = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RNG", 0LL, 1u);
  if ( result < 0 )
  {
    if ( (byte_1C0222702 & 1) != 0 )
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
      if ( (byte_1C0222702 & 1) != 0 )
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
