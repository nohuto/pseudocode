/*
 * XREFs of GetAddrInfoExA @ 0x1800A67F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT __stdcall GetAddrInfoExA(
        PCSTR pName,
        PCSTR pServiceName,
        DWORD dwNameSpace,
        LPGUID lpNspId,
        const ADDRINFOEXA *hints,
        PADDRINFOEXA *ppResult,
        struct timeval *timeout,
        LPOVERLAPPED lpOverlapped,
        LPLOOKUPSERVICE_COMPLETION_ROUTINE lpCompletionRoutine,
        LPHANDLE lpNameHandle)
{
  return 127;
}
