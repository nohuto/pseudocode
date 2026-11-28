/*
 * XREFs of HttpSendHttpResponse @ 0x180094460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall HttpSendHttpResponse(
        HANDLE RequestQueueHandle,
        HTTP_REQUEST_ID RequestId,
        ULONG Flags,
        PHTTP_RESPONSE HttpResponse,
        PHTTP_CACHE_POLICY CachePolicy,
        PULONG BytesSent,
        PVOID Reserved1,
        ULONG Reserved2,
        LPOVERLAPPED Overlapped,
        PHTTP_LOG_DATA LogData)
{
  return 127;
}
