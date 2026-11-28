/*
 * XREFs of HttpQueryServiceConfiguration @ 0x180094400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall HttpQueryServiceConfiguration(
        HANDLE ServiceHandle,
        HTTP_SERVICE_CONFIG_ID ConfigId,
        PVOID pInput,
        ULONG InputLength,
        PVOID pOutput,
        ULONG OutputLength,
        PULONG pReturnLength,
        LPOVERLAPPED pOverlapped)
{
  return 127;
}
