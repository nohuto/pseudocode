/*
 * XREFs of WlanHostedNetworkSetSecondaryKey @ 0x1800A5ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanHostedNetworkSetSecondaryKey(
        HANDLE hClientHandle,
        DWORD dwKeyLength,
        PUCHAR pucKeyData,
        BOOL bIsPassPhrase,
        BOOL bPersistent,
        PWLAN_HOSTED_NETWORK_REASON pFailReason,
        PVOID pvReserved)
{
  return 127;
}
