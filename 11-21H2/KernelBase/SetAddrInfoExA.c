/*
 * XREFs of SetAddrInfoExA @ 0x1800AD870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT __stdcall SetAddrInfoExA(
        PCSTR pName,
        PCSTR pServiceName,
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
