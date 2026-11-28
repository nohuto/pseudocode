/*
 * XREFs of DsGetDcNextW @ 0x180167110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsGetDcNextW(
        HANDLE GetDcContextHandle,
        PULONG SockAddressCount,
        LPSOCKET_ADDRESS *SockAddresses,
        LPWSTR *DnsHostName)
{
  if ( SockAddressCount )
    *SockAddressCount = 0;
  if ( SockAddresses )
    *SockAddresses = 0LL;
  if ( DnsHostName )
    *DnsHostName = 0LL;
  return 127;
}
