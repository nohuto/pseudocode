/*
 * XREFs of GetAddrInfoExW @ 0x1800AD840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT __stdcall GetAddrInfoExW(
        PCWSTR pName,
        PCWSTR pServiceName,
        DWORD dwNameSpace,
        LPGUID lpNspId,
        const ADDRINFOEXW *hints,
        PADDRINFOEXW *ppResult,
        struct timeval *timeout,
        LPOVERLAPPED lpOverlapped,
        LPLOOKUPSERVICE_COMPLETION_ROUTINE lpCompletionRoutine,
        LPHANDLE lpHandle)
{
  return 127;
}
