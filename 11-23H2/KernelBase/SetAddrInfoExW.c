/*
 * XREFs of SetAddrInfoExW @ 0x1800A6860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT __stdcall SetAddrInfoExW(
        PCWSTR pName,
        PCWSTR pServiceName,
        SOCKET_ADDRESS *pAddresses,
        DWORD dwAddressCount,
        LPBLOB lpBlob,
        DWORD dwFlags,
        DWORD dwNameSpace,
        LPGUID lpNspId,
        struct timeval *timeout,
        LPOVERLAPPED lpOverlapped,
        LPLOOKUPSERVICE_COMPLETION_ROUTINE lpCompletionRoutine,
        LPHANDLE lpNameHandle)
{
  return 127;
}
