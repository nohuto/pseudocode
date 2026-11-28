/*
 * XREFs of WlanHostedNetworkQuerySecondaryKey @ 0x1800A5E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanHostedNetworkQuerySecondaryKey(
        HANDLE hClientHandle,
        PDWORD pdwKeyLength,
        PUCHAR *ppucKeyData,
        PBOOL pbIsPassPhrase,
        PBOOL pbPersistent,
        PWLAN_HOSTED_NETWORK_REASON pFailReason,
        PVOID pvReserved)
{
  return 127;
}
