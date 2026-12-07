/*
 * XREFs of TcpInitializeFastopenKeyGeneration
 * Callers:
 *     TcpStartModule
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer
 *     RtlInitializeScalableMrswLock
 *     TcpUpdateFastopenKey
 */

NTSTATUS TcpInitializeFastopenKeyGeneration()
{
  NTSTATUS result; // eax
  __int64 v1; // [rsp+20h] [rbp-18h]
  int pbInput; // [rsp+40h] [rbp+8h] BYREF

  pbInput = 128;
  RtlInitializeScalableMrswLock((__int64)&qword_1C0224400);
  result = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RNG", 0LL, 1u);
  if ( result < 0 )
  {
    if ( (unk_1C0222702 & 1) != 0 )
    {
      LODWORD(v1) = result;
      result = McTemplateK0qq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                 &MICROSOFT_TCPIP_PROVIDER,
                 3,
                 v1);
    }
    phAlgorithm = 0LL;
  }
  else
  {
    result = BCryptOpenAlgorithmProvider(&hAlgorithm, L"AES", 0LL, 1u);
    if ( result < 0 )
    {
      if ( (unk_1C0222702 & 1) != 0 )
      {
        LODWORD(v1) = result;
        result = McTemplateK0qq_EtwWriteTransfer(
                   MICROSOFT_TCPIP_PROVIDER_Context,
                   &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                   &MICROSOFT_TCPIP_PROVIDER,
                   4,
                   v1);
      }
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
