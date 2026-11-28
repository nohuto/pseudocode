/*
 * XREFs of HttpSendResponseEntityBody @ 0x18009B7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall HttpSendResponseEntityBody(
        HANDLE RequestQueueHandle,
        HTTP_REQUEST_ID RequestId,
        ULONG Flags,
        USHORT EntityChunkCount,
        PHTTP_DATA_CHUNK EntityChunks,
        PULONG BytesSent,
        PVOID Reserved1,
        ULONG Reserved2,
        LPOVERLAPPED Overlapped,
        PHTTP_LOG_DATA LogData)
{
  return 127;
}
