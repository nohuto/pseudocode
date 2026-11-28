/*
 * XREFs of TcpUninitializeFastopenKeyGeneration @ 0x1C014B1A8
 * Callers:
 *     TcpStopModule @ 0x1C0144E90 (TcpStopModule.c)
 *     TcpStopTcbModule @ 0x1C014AD30 (TcpStopTcbModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpUninitializeFastopenKeyGeneration()
{
  NTSTATUS result; // eax

  if ( hKey )
  {
    result = BCryptDestroyKey(hKey);
    hKey = 0LL;
  }
  if ( hAlgorithm )
  {
    result = BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    hAlgorithm = 0LL;
  }
  if ( phAlgorithm )
  {
    result = BCryptCloseAlgorithmProvider(phAlgorithm, 0);
    phAlgorithm = 0LL;
  }
  return result;
}
