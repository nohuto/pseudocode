/*
 * XREFs of IppCleanupSharedHashContext @ 0x1C018F7C0
 * Callers:
 *     NlCleanup @ 0x1C0251AEC (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IppCleanupSharedHashContext()
{
  NTSTATUS result; // eax

  if ( IppMd5ProviderHandle )
  {
    result = BCryptCloseAlgorithmProvider(IppMd5ProviderHandle, 0);
    IppMd5ProviderHandle = 0LL;
  }
  return result;
}
